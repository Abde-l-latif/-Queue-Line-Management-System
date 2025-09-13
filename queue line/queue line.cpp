#include <iostream>
#include "cls_queue_line.h"
using namespace std; 


int main()
{
	cls_queue_line pay_bills_queue("A0", 5); 


	pay_bills_queue.print_info();

	pay_bills_queue.issue_ticket();
	pay_bills_queue.issue_ticket();
	pay_bills_queue.issue_ticket();



	//pay_bills_queue.print_info();

	//pay_bills_queue.print_prefix_tickets();


	//pay_bills_queue.print_tickets();

	pay_bills_queue.serve_next_client(); 

	pay_bills_queue.print_info();


}
