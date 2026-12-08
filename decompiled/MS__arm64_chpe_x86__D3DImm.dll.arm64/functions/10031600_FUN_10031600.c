/*
 * FUN_10031600 at 10031600
 * undefined FUN_10031600(void)
 * Address ranges: 10031600-10031697
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10031600(int param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined1 local_24;
  
  local_28 = 0x100;
  local_24 = 1;
  uVar2 = 0;
  local_30 = FUN_10081e20(0x100);
  local_2c = local_30;
  uVar3 = FUN_100407c0(param_1 + 0x2c,param_1 + 0x40,param_2,*(undefined1 *)(param_1 + 0x78),0x51,
                       &local_30,param_4);
  iVar1 = local_30;
  if ((uVar3 & 1) != 0) {
    uVar2 = FUN_10079828(uVar3,local_2c - local_30,local_30);
  }
  FUN_10081e40(iVar1);
  return uVar2;
}

