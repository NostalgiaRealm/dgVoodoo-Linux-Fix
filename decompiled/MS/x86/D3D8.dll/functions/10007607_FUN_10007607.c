/*
 * FUN_10007607 at 10007607
 * undefined4 __thiscall FUN_10007607(void * this, char param_1, undefined4 param_2, int param_3)
 * Address ranges: 10007607-10007713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10007607(void *this,char param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  byte in_stack_00000007;
  undefined4 local_c;
  char local_5;
  
  FUN_100038a1(&local_5,(byte)(*(uint *)((int)this + 0xb0c) >> 2) & 1);
  piVar3 = (int *)FUN_10007bc3((void *)((int)this + 0xb84),&param_2);
  if (piVar3 == (int *)0x0) {
    local_c = FUN_100ae355(0x408);
    iVar4 = FUN_10007bfd((void *)((int)this + 0xb84),&param_2,&local_c);
    piVar3 = (int *)(iVar4 + 4);
    FUN_100aedcc((int *)*piVar3,0,0x408);
  }
  uVar9 = 0x8007000e;
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    uVar5 = 0;
    iVar7 = 0x100;
    if (param_1 == '\0') {
      do {
        if (*(char *)(param_3 + 3 + uVar5 * 4) != -1) goto LAB_10007703;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x100);
      if (uVar5 != 0x100) goto LAB_10007703;
    }
    iVar8 = 0;
    in_stack_00000007 = 0;
    do {
      iVar6 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_3 + 3 + iVar8),
                                         *(undefined1 *)(param_3 + iVar8)),
                                *(undefined1 *)(param_3 + 1 + iVar8)),
                       *(undefined1 *)(param_3 + 2 + iVar8));
      iVar2 = *(int *)(iVar8 + iVar4);
      *(int *)(iVar8 + iVar4) = iVar6;
      iVar8 = iVar8 + 4;
      in_stack_00000007 = in_stack_00000007 | iVar6 != iVar2;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if (in_stack_00000007 != 0) {
      puVar1 = (uint *)(iVar4 + 0x400);
      uVar5 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(int *)(iVar4 + 0x404) = *(int *)(iVar4 + 0x404) + (uint)(0xfffffffe < uVar5);
      *(undefined4 *)((int)this + 0x58a8) = 0xff;
    }
    uVar9 = 0;
  }
LAB_10007703:
  FUN_100038ea(&local_5);
  return uVar9;
}

