/*
 * FUN_1801787c0 at 1801787c0
 * undefined FUN_1801787c0(void)
 * Address ranges: 1801787c0-180178853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801787c0(undefined8 param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 local_50 [2];
  undefined4 local_48;
  undefined4 local_40;
  int local_38;
  
  lVar1 = param_2 + 0x298;
  lVar2 = (param_4 & 0xffffffff) * 4;
  if (*(int *)(lVar1 + lVar2) == 0) {
    uVar3 = FUN_18020bf88(param_2,1,1,param_4,param_3);
    local_38 = (int)param_4 << 4;
    local_40 = 0xff;
    *(undefined4 *)(lVar1 + lVar2) = uVar3;
    local_48 = *(undefined4 *)(param_2 + 0x88);
    local_50[0] = 1;
    FUN_18020d408(param_2,param_3,0x36,uVar3,local_50,0x20);
  }
  return *(undefined4 *)(lVar1 + lVar2);
}

