function createProgressBar(id, barwidth, barheight, loadedcolor, unloadedcolor, borderwidth, bordercolor)
{
	txt='<div style="position:relative; background-color:'+bordercolor+'; width:'+barwidth+'px; height:'+barheight+'px"><div style="position:absolute; top:'+borderwidth+'px; left:'+borderwidth+'; width: ' + (barwidth-borderwidth*2) +'; height:'+(barheight-borderwidth*2)+'px; background-color:'+unloadedcolor+'; z-index:100; font-size:1px;"><div pbwidth="'+(barwidth-borderwidth*2)+'" id="'+id+'" style="position:absolute; top:0px; left:0px; width:0px; height:'+(barheight-borderwidth*2)+'px; background-color:'+loadedcolor+'; z-index:101; font-size:1px;"></div></div></div>';
	document.write(txt);
}

function progressBarSetCount(id, loaded){
	var pb;

	if(loaded<0)loaded=0;
	if(loaded>=100){
		loaded=100;
	}
	if(document.getElementById){
		pb=document.getElementById(id);
		if(pb){
			var pbwidth;
			var blocksize;

			pbwidth=pb.getAttribute("pbwidth");
			blocksize=pbwidth/100;
			pb.style.width=blocksize*loaded;
		}
	}
}

