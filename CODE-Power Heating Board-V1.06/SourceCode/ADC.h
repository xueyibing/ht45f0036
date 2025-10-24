#ifndef _ADC_H_
#define _ADC_H_



void ADC_Init(void);
void AD_Convert(void);
void ADC_Task(void);
vu8  Get_PanTemp(vu16 target);

extern vu8 AD_Vac, AD_Iac, Temp_IGBT,Temp_Coil,Ad_ChannelIndex;
extern vu16 Temp_PAN;
#endif
