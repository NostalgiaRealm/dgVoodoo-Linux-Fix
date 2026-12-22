/*
 * FUN_1800187b8 at 1800187b8
 * undefined __fastcall FUN_1800187b8(longlong param_1)
 * Address ranges: 1800187b8-18001882b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800187b8(longlong param_1)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 in_stack_ffffffffffffffd8;
  
  iVar3 = *(int *)(param_1 + 0x98);
  iVar4 = iVar3;
  uVar2 = FUN_180002848(iVar3);
  uVar6 = (uint)uVar2;
  uVar2 = FUN_1800027ec(iVar3);
  uVar5 = (uint)uVar2;
  uVar2 = FUN_180002668(iVar3);
  iVar3 = (int)uVar2;
  uVar1 = FUN_1800024a8(iVar4);
  FUN_180031c10(param_1,*(int *)(param_1 + 0xa8),*(uint *)(param_1 + 0xac),
                (short)*(undefined4 *)(param_1 + 0xb0),uVar1,iVar3,uVar5,uVar6,
                in_stack_ffffffffffffffd8,1);
  *(undefined1 *)(param_1 + 0x27) = 1;
  return;
}

