#include"Header.h"

int ITK_user_main(int 	argc, char** argv)
{
	int status = ITK_ok;
	const char* u = ITK_ask_cli_argument("-u=");
	const char* p = ITK_ask_cli_argument("-p=");
	const char* g = ITK_ask_cli_argument("-g=");


	status = ITK_init_module(u,p,g);

	if (status==ITK_ok)
	{
		cout << "Login Success";
	}
	else
	{
		char* text = NULL;
		status = EMH_ask_error_text(status, &text);
		cout << "\n" << text;
		if (text)
		{
			MEM_free(text);
		}
	}
	status = ITK_exit_module(true);
	return status;
}