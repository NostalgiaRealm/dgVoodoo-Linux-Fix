/*
 * FUN_180015724 at 180015724
 * undefined __fastcall FUN_180015724(longlong param_1)
 * Address ranges: 180015724-1800157ae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015724(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 in_stack_ffffffffffffffd8;
  
  iVar5 = *(int *)(param_1 + 0x48);
  uVar3 = FUN_180002668(iVar5);
  uVar4 = FUN_1800027ec(iVar5);
  uVar7 = (uint)uVar4;
  uVar4 = FUN_180002848(iVar5);
  uVar6 = (uint)uVar4;
  uVar2 = FUN_1800024a8(iVar5);
  lVar1 = *(longlong *)(param_1 + 8);
  iVar5 = 4;
  if (*(int *)(param_1 + 0x54) != 2 && *(int *)(param_1 + 0x54) != 3) {
    iVar5 = 1;
  }
  FUN_180031c10(lVar1,*(int *)(param_1 + 0x60),*(uint *)(param_1 + 100),1,uVar2,(int)uVar3,uVar7,
                uVar6,in_stack_ffffffffffffffd8,iVar5);
  *(undefined1 *)(lVar1 + 0x27) = 0;
  return;
}

