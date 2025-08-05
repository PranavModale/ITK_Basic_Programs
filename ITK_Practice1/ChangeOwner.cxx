#include"Header.h"

int ChangeOwner()
{
	int status = ITK_ok;

	tag_t obj = NULLTAG, user = NULLTAG, group_tag = NULLTAG, item = NULLTAG;

	status = ITEM_find_item("000099", &item);

	status = SA_find_user2("infodba", &user);
     
	status = SA_find_group("dba", &group_tag);

	status = AOM_set_ownership(item, user, group_tag);

	if (status == ITK_ok)
	{
		cout << "Ownership changed successfully." << endl;
	}
	else
	{
		cout << "Failed to change ownership. Error code: " << status << endl;
	}
	return status;
}