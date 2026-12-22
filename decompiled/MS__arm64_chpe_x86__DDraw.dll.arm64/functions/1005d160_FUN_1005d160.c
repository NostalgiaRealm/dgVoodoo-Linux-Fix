/*
 * FUN_1005d160 at 1005d160
 * undefined FUN_1005d160(void)
 * Address ranges: 1005d160-1005d1b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005d160(undefined8 param_1,int param_2,ulonglong param_3)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined4 extraout_w10;
  int extraout_w11;
  undefined1 auStack_80 [128];
  
  uVar1 = 0x80070057;
  if ((param_2 != 0) &&
     (uVar2 = FUN_10054350(param_2,auStack_80), uVar1 = extraout_w10, (uVar2 & 1) != 0)) {
    uVar1 = FUN_1004c3f0(*(undefined4 *)(extraout_w11 + 4),auStack_80,param_3 & 0xffffffff);
  }
  return uVar1;
}

