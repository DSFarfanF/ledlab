# ledlab
Pequeño Laboratorio de Sensores LED

# para que sirve?

    Proposito educativo
		1 - ilustrar copncepto de polarizacion inversa y directa
		2 - ilustrar el principio de funcionamiento de captura de imagenes
		2 - lo hace a traves de leds faciles de adquirir, en liguar de fotodiodos

# que hace el pequeño laboratorio de sensores led?
		
		
		1 - presenta dos formas de procesar la deteccion de luz desde un led amarillo
		2 - presenta un sensor de luz hecho con las señales dos leds amarillos
		
		
# cajas negras:
		
		
						usuario       <-------------------------		<----
																|			|
						|										|			guia/
						|										|			cursor movil
						v										|			|
					linterna									|			|
						|										|				
			     _______v			                   		  luz  			App
			    |                               	   		 	| 				          
				v                                	   		 	| 		 	^
		    sensor simple y doble       	        			|			|	
				|                                   			|			|	
				|                                     		 	|		 	|		  
				|          		esp32   --- elec sign ---> leds 1y2   		|
				---elec sign--> cerebro  ----------- bluethoot sign ---------
				|												^		
		        ^                ^                   			|								  
				|________________|______________________________|
                                 |
                               
								fuente 5v
								
		
# que compoenntes sirven para hacer eso?
		
		1 - 3 diodos led amarillos como sensor
		2 - 2 diodos led blacnos comoactaudor
		3 - esp32 para procesamietno de señales
		4 - entrada jack o usb
		5 - un transiitor pnp 3906 y otro npn 2n2222
		6 - resistencias:
			3 de 1.2M
			1 de 100k
			1 de 10k
			2 de 1k
		
		
# flujo de uso:
		
		
								 
			 encender	
				|		
				|											   
				v
			conectar bluethoot telefono con ledlab
				|		
				|											   
				v
			conectar app
				|		
				|											   
				v
			presentacion de 
			dos experimentos 
			con 7 diapositivas
				|		
				|											   
				v
			Loop final de deteccion
				|		
				|											   
				v
			Cerrar app/Apagar ledlab
			
		  
# simulaciones falstad de la idea principal:


<cir f="1" ts="0.000005" ic="0.17188692582893286" cb="52" pb="50" vr="5" mts="5e-11">
  <O x="832 80 720 160" f="0" sc="0"/>
  <w x="832 80 800 80" f="0"/>
  <w x="832 -16 800 -16" f="0"/>
  <LED x="800 80 800 -16" f="0" mo="default-led" cr="1" cg="1" cb="0" mbc="0.01"/>
  <i x="832 -16 832 80" f="0" cu="0.0000019799999999999997"/>
  <r x="832 80 832 208" f="0" r="1200000"/>
  <R x="832 -16 832 -80" f="16" wf="0" maxv="5" ir="0.001"/>
  <g x="832 208 832 240" f="0"/>
  <adj e="4" ei="0" en="Current (A)" mn="0" mx="0.000002" st="Current"/>
</cir>



<cir f="1" ts="0.000005" ic="0.17188692582893286" cb="52" pb="50" vr="5" mts="5e-11">
  <r x="256 256 256 384" f="0" r="1200000"/>
  <R x="368 160 368 96" f="16" wf="0" maxv="5" ir="0.001"/>
  <g x="608 416 608 448" f="0"/>
  <i x="256 160 256 256" f="0" cu="0.0000019799999999999997"/>
  <r x="368 160 368 240" f="0" r="100000"/>
  <t x="336 256 368 256" f="0" pn="1" be="100" mo="default" vBE="0.546699270386949" vBC="-3.799624910993265"/>
  <r x="256 256 336 256" f="0" r="10000"/>
  <w x="368 272 368 384" f="0"/>
  <w x="256 384 368 384" f="0"/>
  <w x="608 160 608 224" f="0"/>
  <LED x="608 336 608 416" f="0" mo="default-led" cr="1" cg="1" cb="1" mbc="0.01"/>
  <r x="608 256 608 336" f="0" r="330"/>
  <w x="608 416 432 416" f="0"/>
  <O x="608 256 672 256" f="1" sc="0"/>
  <t x="560 240 608 240" f="0" pn="-1" be="100" mo="default" vBE="-0.6536663122144422" vBC="-0.5181410805514757"/>
  <w x="368 160 496 160" f="0"/>
  <w x="368 240 432 240" f="0"/>
  <w x="432 384 432 416" f="0"/>
  <w x="496 160 608 160" f="0"/>
  <w x="432 240 560 240" f="0"/>
  <w x="432 384 368 384" f="0"/>
  <LED x="224 256 224 160" f="0" mo="default-led" cr="1" cg="1" cb="0" mbc="0.01"/>
  <w x="256 160 224 160" f="0"/>
  <w x="256 256 224 256" f="0"/>
  <w x="368 160 256 160" f="0"/>
  <o en="13" sp="1" f="x2" p="0">
    <p v="0" sc="5"/>
  </o>
  <adj e="3" ei="0" en="Current (A)" mn="0" mx="0.000002" st="Luz incidente"/>
</cir>



pre kicad

<cir f="1" ts="0.000005" ic="0.17188692582893286" cb="52" pb="50" vr="5" mts="5e-11">
  <r x="256 256 256 384" f="0" r="1200000"/>
  <R x="368 160 368 96" f="16" wf="0" maxv="5" ir="0.001"/>
  <g x="608 416 608 448" f="0"/>
  <i x="256 160 256 256" f="0" cu="4.3999999999999997e-7"/>
  <r x="368 160 368 240" f="0" r="100000"/>
  <t x="336 256 368 256" f="0" pn="1" be="100" mo="default" vBE="0.46114953154577226" vBC="-4.026096700407879"/>
  <r x="256 256 336 256" f="0" r="10000"/>
  <w x="368 272 368 384" f="0"/>
  <w x="256 384 368 384" f="0"/>
  <w x="608 160 608 224" f="0"/>
  <LED x="608 336 608 416" f="0" mo="default-led" cr="1" cg="1" cb="1" mbc="0.01"/>
  <r x="608 256 608 336" f="0" r="330"/>
  <w x="608 416 432 416" f="0"/>
  <O x="608 256 672 256" f="1" sc="0"/>
  <t x="560 240 608 240" f="0" pn="-1" be="100" mo="default" vBE="-0.5127537213755469" vBC="3.220884751972317"/>
  <w x="368 160 496 160" f="0"/>
  <w x="368 240 432 240" f="0"/>
  <w x="432 384 432 416" f="0"/>
  <w x="496 160 608 160" f="0"/>
  <w x="432 240 560 240" f="0"/>
  <w x="432 384 368 384" f="0"/>
  <LED x="224 256 224 160" f="0" mo="default-led" cr="1" cg="1" cb="0" mbc="0.01"/>
  <w x="256 160 224 160" f="0"/>
  <w x="256 256 224 256" f="0"/>
  <w x="368 160 256 160" f="0"/>
  <O x="256 256 144 336" f="0" sc="0"/>
  <O x="832 288 720 368" f="0" sc="0"/>
  <w x="832 288 800 288" f="0"/>
  <w x="832 192 800 192" f="0"/>
  <LED x="800 288 800 192" f="0" mo="default-led" cr="1" cg="1" cb="0" mbc="0.01"/>
  <i x="832 192 832 288" f="0" cu="0.0000019799999999999997"/>
  <r x="832 288 832 416" f="0" r="1200000"/>
  <R x="832 192 832 128" f="16" wf="0" maxv="5" ir="0.001"/>
  <g x="832 416 832 448" f="0"/>
  <g x="1008 416 1008 448" f="0"/>
  <R x="1008 192 1008 128" f="16" wf="0" maxv="5" ir="0.001"/>
  <r x="1008 288 1008 416" f="0" r="1200000"/>
  <i x="1008 192 1008 288" f="0" cu="0.0000019799999999999997"/>
  <LED x="976 288 976 192" f="0" mo="default-led" cr="1" cg="1" cb="0" mbc="0.01"/>
  <w x="1008 192 976 192" f="0"/>
  <w x="1008 288 976 288" f="0"/>
  <O x="1008 288 896 368" f="0" sc="0"/>
  <R x="256 512 144 416" f="16" wf="0" maxv="5" ir="0.001"/>
  <LED x="256 592 256 672" f="0" mo="default-led" cr="1" cg="1" cb="1" mbc="0.01"/>
  <g x="256 672 256 704" f="0"/>
  <r x="256 512 256 592" f="0" r="330"/>
  <o en="13" sp="1" f="x2" p="0">
    <p v="0" sc="5"/>
  </o>
  <adj e="3" ei="0" en="Current (A)" mn="0" mx="0.000002" st="Luz incidente 3"/>
  <adj e="30" ei="0" en="Current (A)" mn="0" mx="0.000002" st="Luz incidente 1"/>
  <adj e="37" ei="0" en="Current (A)" mn="0" mx="0.000002" st="Luz incidente 2"/>
</cir>

