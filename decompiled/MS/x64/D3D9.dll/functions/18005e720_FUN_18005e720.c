/*
 * FUN_18005e720 at 18005e720
 * undefined __fastcall FUN_18005e720(longlong * param_1, int param_2, undefined8 * param_3)
 * Address ranges: 18005e720-18005e799
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005e720(longlong *param_1,int param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  
  plVar2 = param_1;
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    lVar1 = *param_1;
    break;
  default:
    if (0xff < param_2 - 10U) goto LAB_18005e76f;
    lVar1 = *param_1;
  }
  (**(code **)(lVar1 + 0x1d8))(param_1,0);
LAB_18005e76f:
  FUN_18005d330(plVar2,(longlong)(param_1 + 0x16),(longlong)(param_1 + 0x1ed0),param_2,param_3);
  return;
}

