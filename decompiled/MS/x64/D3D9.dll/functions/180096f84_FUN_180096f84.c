/*
 * FUN_180096f84 at 180096f84
 * longlong * __fastcall FUN_180096f84(longlong param_1, undefined4 param_2, undefined4 param_3, uint param_4, uint param_5, int param_6, uint param_7)
 * Address ranges: 180096f84-180097029
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_180096f84(longlong param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
             int param_6,uint param_7)

{
  longlong *plVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  
  puVar3 = (undefined8 *)FUN_1800fc3ac(0x198);
  if ((puVar3 != (undefined8 *)0x0) &&
     (plVar4 = FUN_18009b790(puVar3,param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                             *(int *)(*(longlong *)(param_1 + 8) + 0x7c) != 2),
     plVar4 != (longlong *)0x0)) {
    plVar1 = plVar4 + 0x20;
    cVar2 = (**(code **)(*plVar4 + 0xd8))(plVar4);
    if (cVar2 != '\0') {
      return plVar1;
    }
    (**(code **)*plVar1)(plVar1,1);
  }
  return (longlong *)0x0;
}

