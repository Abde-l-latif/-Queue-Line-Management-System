#pragma once
#include <iostream>
#include <queue>
#include <string>
#include "cls_date.h"

using namespace std; 

class cls_queue_line
{
private :

	struct s_ticket {

		string prefix; 
		string Date;
		short waiting_client;
		short serve_time;
	};

	string _prefix; 

	short _serving_time; 

	queue <s_ticket> _list; 

	short _total_tickets = 0;

	short ticket_number = 0;

	short _served_client = 0;

public : 

	cls_queue_line(string prefix , short serving_time)
	{
		_prefix = prefix;
		_serving_time = serving_time;
	}

	void issue_ticket()
	{

		ticket_number++;

		_total_tickets++; 

		cls_date Date; 

		s_ticket ticket;

		ticket.prefix = _prefix + to_string(ticket_number) ;
		ticket.Date = Date.convert_date_to_string() + " - " + Date.convert_time_to_string(); 
		ticket.waiting_client = _list.size(); 
		ticket.serve_time = _serving_time * _list.size(); 

		_list.push(ticket); 
	}

	void print_prefix_tickets()
	{
		queue <s_ticket> clone = _list; 

		if (clone.size() == 0)
			return;

		string text = "Tickets   : ";

		while (clone.size() > 0)
		{
			text += clone.front().prefix + " => ";
			clone.pop();
		}

		text = text.substr(0, text.length() - 4);

		cout << text << endl;
	}

	void print_info()
	{
		cout << "---------------------------------" << endl; 
		cout << "\t Queue Info" << endl;
		cout << "---------------------------------" << endl;
		cout << "   Prefix          = " << _prefix << endl; 
		cout << "   Total Tickets   = " << _total_tickets << endl;
		cout << "   Served clients  = " << _served_client << endl;
		cout << "   Waiting clients = " << _list.size() << endl;
	}
	
	void print_tickets()
	{
		queue <s_ticket> clone = _list;

		cout << "-------------------------------" << endl;
		cout << "\t --- Tickets ---" << endl;

		while (clone.size() > 0)
		{
			cout << "-------------------------------" << endl; 
			cout << "\t       " << clone.front().prefix << endl; 
			cout << "    " << clone.front().Date << endl;
			cout << "    Waiting clients  = " << clone.front().waiting_client << endl;
			cout << "    Serve time in " << clone.front().serve_time << endl;
			cout << "    \t  Minutes " << endl;

			clone.pop();

		}
	}

	void serve_next_client()
	{
		if (_list.empty())
			return;
		_served_client++;
		_list.pop();
	}

};

