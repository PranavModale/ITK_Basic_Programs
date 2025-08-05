#include"Header.h"

int ObjectCreate()
{
	int status = ITK_ok;

	tag_t bo = NULL_TAG, 
		create_input = NULL_TAG,
		type=NULL_TAG;

	status = TCTYPE_find_type("Item","Item", & type);

	status = TCTYPE_construct_create_input(type, &create_input);

	status = AOM_set_value_string(create_input ,"item_id", "000062");

	status = AOM_set_value_string(create_input, "object_name", "ITK_test27");

	status = TCTYPE_create_object(create_input, &bo);

	status = AOM_save_without_extensions(bo);

	return status;
}