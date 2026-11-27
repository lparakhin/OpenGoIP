function auto_config(var_prefix, var_postfix, id, add_flag, radio_flag, toggle_flag)
{
	var i,j;
	var value;
	var checked;
	if(!document.getElementById) {
		alert("javacript getElementById error");
		return;
	}
	if(radio_flag==1) {
		if(!document.getElementById(var_prefix+"1"+var_postfix+"_enable")) return;
		var enable_checked=document.getElementById(var_prefix+"1"+var_postfix+"_enable").checked;
		var disable_checked=document.getElementById(var_prefix+"1"+var_postfix+"_disable").checked;
		for(i=2;i<=id;i++){
			document.getElementById(var_prefix+i+var_postfix+"_enable").checked=enable_checked;
			document.getElementById(var_prefix+i+var_postfix+"_disable").checked=disable_checked;
			if(toggle_flag && enable_checked) toggle(var_prefix+i+var_postfix+"_div", 1);
			if(toggle_flag && disable_checked) toggle(var_prefix+i+var_postfix+"_div", 0);
		}
	}
	else if(radio_flag==2){
		if(!document.getElementById(var_prefix+"1"+var_postfix+"_select")) return;
		else value=document.getElementById(var_prefix+"1"+var_postfix+"_select").value;
		for(i=2;i<=id;i++){
			if(document.getElementById(var_prefix+i+var_postfix+"_select")) {
				document.getElementById(var_prefix+i+var_postfix+"_select").value=value;
				if(toggle_flag) toggle_selected(var_prefix+i+var_postfix, 'hide');
			}
		}
	}
	else if(radio_flag==3){
		if(!document.getElementById(var_prefix+"1"+var_postfix)) return;
		var enable_checked=document.getElementById(var_prefix+"1"+var_postfix).checked;
		for(i=2;i<=id;i++){
			document.getElementById(var_prefix+i+var_postfix).checked=enable_checked;
			toggle_checkbox(var_prefix+i+var_postfix, 'hide');
		}
	}
	else {

		if(!document.getElementById(var_prefix+"1"+var_postfix)) return;
		else value=document.getElementById(var_prefix+"1"+var_postfix).value;
		var value_prefix=value.replace(/\d+$/,"");
		var value_postfix=value.match(/\d+$/);
		var old_len=value.length;
		for(i=2;i<=id;i++){
			if(add_flag && value) {
				if(!value_postfix) value_postfix=i;
				else value_postfix++;
				value_postfix=String(value_postfix);
				for(j=value_prefix.length+value_postfix.length;j<old_len;j++){
					value_postfix="0"+value_postfix;
				}
				value=value_prefix+value_postfix;
			}
			if(document.getElementById(var_prefix+i+var_postfix)) document.getElementById(var_prefix+i+var_postfix).value=value;
		}
	}
}
