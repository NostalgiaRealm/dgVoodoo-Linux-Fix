/*
 * FUN_1001ab48 at 1001ab48
 * undefined FUN_1001ab48(void)
 * Address ranges: 1001ab48-1001ac6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001ab48(undefined4 param_1,undefined4 param_2,int param_3,char param_4)

{
  ulonglong uVar1;
  bool bVar2;
  ulonglong uVar3;
  undefined8 extraout_x1;
  ulonglong extraout_x13;
  ulonglong local_40 [2];
  
  FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 0x10),0xe4,0,0,1,1);
  uVar3 = FUN_10016b38(param_1,extraout_x1,0xffffffff,1);
  local_40[0] = uVar3;
  FUN_100024a0(param_2,0x500200100700,uVar3 & 0xffffffff,extraout_x13 & 0xffffffff,0,0);
  FUN_100024a0(param_2,0x20810200012010,uVar3 & 0xffffffff,0xffffffff,0,
               1 << (ulonglong)(*(uint *)(param_3 + 8) & 3));
  FUN_10016c48(param_1,param_2,local_40);
  FUN_1001bee0(param_1,param_2,0);
  bVar2 = *(char *)(param_3 + 1) == '\0';
  uVar3 = 0x40000000000;
  if (bVar2) {
    uVar3 = 0x50000000000;
  }
  uVar1 = 0x50000000000;
  if (bVar2) {
    uVar1 = 0x40000000000;
  }
  if (param_4 != '\0') {
    uVar3 = uVar1;
  }
  FUN_100024a0(param_2,uVar3 | 0x800100110000,0xffffffff,0xffffffff,0,0);
  return;
}

