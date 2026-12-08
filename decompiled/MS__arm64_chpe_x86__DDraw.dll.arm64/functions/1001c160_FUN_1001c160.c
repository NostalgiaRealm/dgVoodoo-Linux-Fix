/*
 * FUN_1001c160 at 1001c160
 * undefined FUN_1001c160(void)
 * Address ranges: 1001c160-1001c207
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c160(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  int iVar2;
  longlong extraout_x15;
  undefined4 unaff_w29;
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x20) = unaff_w29;
  iVar2 = FUN_10001280();
  uVar1 = (ZEXT48(&stack0x00000000) - 0x20) + extraout_x15 * -0x10;
  FUN_10031340(iVar2,param_3 & 0xffffffff,uVar1 & 0xffffffff);
  FUN_100812a8(*(undefined4 *)(*(int *)(iVar2 + 0xcf04) + 0x1344),*(undefined4 *)(iVar2 + 53000),
               *(int *)(iVar2 + 0xcf04) + 0x1470,0,0x1000,uVar1 & 0xffffffff,0,1);
  if (*(int *)(*(int *)(iVar2 + 0xcf04) + 4) == 0x10de) {
    FUN_1007d8d0(*(undefined4 *)(*(int *)(iVar2 + 0xcf04) + 0x1344),*(undefined4 *)(iVar2 + 53000),0
                 ,1,0);
  }
  return;
}

