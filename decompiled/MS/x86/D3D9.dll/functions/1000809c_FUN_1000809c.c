/*
 * FUN_1000809c at 1000809c
 * undefined4 __thiscall FUN_1000809c(void * this, char param_1, undefined4 param_2, int param_3)
 * Address ranges: 1000809c-100081b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000809c(void *this,char param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 local_c;
  char local_5;
  
  FUN_10003eef(&local_5,(byte)(*(uint *)((int)this + 0xdd0) >> 2) & 1);
  piVar4 = (int *)FUN_10008756((void *)((int)this + 0xe48),&param_2);
  if (piVar4 == (int *)0x0) {
    local_c = FUN_100d0a95(0x408);
    iVar5 = FUN_10008790((void *)((int)this + 0xe48),&param_2,&local_c);
    piVar4 = (int *)(iVar5 + 4);
    FUN_100d150c((int *)*piVar4,0,0x408);
  }
  uVar9 = 0x8007000e;
  if (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    uVar6 = 0;
    if (param_1 == '\0') {
      do {
        if (*(char *)(param_3 + 3 + uVar6 * 4) != -1) goto LAB_100081a3;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x100);
      if (uVar6 != 0x100) goto LAB_100081a3;
    }
    bVar3 = false;
    iVar10 = 0x100;
    iVar8 = 0;
    do {
      iVar7 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_3 + 3 + iVar8),
                                         *(undefined1 *)(param_3 + iVar8)),
                                *(undefined1 *)(param_3 + 1 + iVar8)),
                       *(undefined1 *)(param_3 + 2 + iVar8));
      iVar2 = *(int *)(iVar8 + iVar5);
      *(int *)(iVar8 + iVar5) = iVar7;
      iVar8 = iVar8 + 4;
      bVar3 = (bool)(bVar3 | iVar7 != iVar2);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    if (bVar3) {
      puVar1 = (uint *)(iVar5 + 0x400);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(int *)(iVar5 + 0x404) = *(int *)(iVar5 + 0x404) + (uint)(0xfffffffe < uVar6);
      *(undefined4 *)((int)this + 0x667c) = 0xffff;
      *(undefined4 *)((int)this + 0x6688) = 0x1f;
    }
    uVar9 = 0;
  }
LAB_100081a3:
  FUN_10003f38(&local_5);
  return uVar9;
}

