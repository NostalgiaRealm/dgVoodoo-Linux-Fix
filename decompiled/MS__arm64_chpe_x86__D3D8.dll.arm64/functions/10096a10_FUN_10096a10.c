/*
 * FUN_10096a10 at 10096a10
 * undefined FUN_10096a10(void)
 * Address ranges: 10096a10-10096acf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10096a10(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  longlong extraout_x15;
  undefined4 unaff_w29;
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x30) = unaff_w29;
  iVar3 = FUN_100013c0();
  uVar2 = (ZEXT48(&stack0x00000000) - 0x30) + extraout_x15 * -0x10;
  FUN_100ab4d0(iVar3,param_3 & 0xffffffff,uVar2 & 0xffffffff);
  iVar1 = *(int *)(iVar3 + 0x1cf04);
  FUN_100e5038(*(undefined4 *)(iVar1 + 0x1344),*(undefined4 *)(iVar3 + 0x1cf08),iVar1 + 0x1470,0,
               0x1000,uVar2 & 0xffffffff,0,1);
  iVar1 = *(int *)(iVar3 + 0x1cf04);
  if (*(int *)(iVar1 + 4) == 0x10de) {
    FUN_100e14f8(*(undefined4 *)(iVar1 + 0x1344),*(undefined4 *)(iVar3 + 0x1cf08),0,1,0);
  }
  return;
}

