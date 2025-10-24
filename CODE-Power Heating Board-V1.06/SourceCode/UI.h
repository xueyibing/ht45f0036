#ifndef _UI_TASK_H_
#define _UI_TASK_H_

#define POWER_STEP_MAX			100 // 2000/20		
#define POWER_STEP_MIN			50  // 1000/20	

#define LOW_POWER_MAX_RANGE     900            // Low power maximum gear,Range 200~1000,Default 900
#define LOW_POWER_MIN_RANGE     200            // Low power minimum gear,Range 200~1000,Default 200
#define LOW_POWER_STEP_MAX		LOW_POWER_MAX_RANGE/20	// Low power maximum power limit		
#define LOW_POWER_STEP_MIN		LOW_POWER_MIN_RANGE/20  // Low power minimum power lower limit	
	
#define C_LOWPOW_CYCLE			4   //one power cycle using 4 AC cycle =40 ms  

//frequency jittering
#define FREQUENCY_JITTERING_ENABLE      1                                                // 1:enable 0:DISABLE
#define FREQUENCY_JITTERING_OPEN        1600                                             // frequency jittering open power >=1600W,range(1400~2000),default 1600

void UI_Task();


#endif