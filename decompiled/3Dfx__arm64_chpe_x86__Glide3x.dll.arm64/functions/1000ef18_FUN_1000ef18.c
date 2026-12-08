/*
 * FUN_1000ef18 at 1000ef18
 * undefined FUN_1000ef18(void)
 * Address ranges: 1000ef18-1000ef87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000ef18(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  *param_3 = 0;
  *param_4 = 0;
  switch(param_2) {
  case 0:
  case 1:
  case 2:
    *param_3 = *(undefined4 *)(param_1 + 0x98);
    puVar1 = (undefined4 *)(param_1 + 0x9c);
    break;
  default:
    goto switchD_1000ef40_caseD_3;
  case 6:
    *param_3 = *(undefined4 *)(param_1 + 0x156);
    puVar1 = (undefined4 *)(param_1 + 0x15a);
    break;
  case 7:
    *param_3 = *(undefined4 *)(param_1 + 0x16a);
    puVar1 = (undefined4 *)(param_1 + 0x16e);
  }
  *param_4 = *puVar1;
switchD_1000ef40_caseD_3:
  return;
}

