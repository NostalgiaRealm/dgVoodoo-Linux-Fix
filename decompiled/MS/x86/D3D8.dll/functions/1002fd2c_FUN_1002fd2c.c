/*
 * FUN_1002fd2c at 1002fd2c
 * undefined __fastcall FUN_1002fd2c(int param_1)
 * Address ranges: 1002fd2c-1002fe9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002fd2c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *this;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  
  if (*(int *)(param_1 + 0x18) == 1) {
    iVar8 = *(int *)(param_1 + 0x10) * 0x1700;
    uVar9 = 0;
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x28) != 0) {
      this = (int *)(iVar1 + 0x1880 + iVar8);
LAB_1002fd67:
      iVar2 = *(int *)(*(int *)(param_1 + 0x24) + uVar9 * 8);
      iVar3 = *(int *)(param_1 + 8);
      FUN_100acba0(this);
      if (*(char *)(iVar8 + 0x19e8 + iVar1) == '\0') {
LAB_1002fe0e:
        piVar7 = *(int **)(iVar8 + 0x19d0 + iVar1);
        *piVar7 = iVar3;
        piVar7[1] = iVar2;
        FUN_1002fea0(piVar7);
LAB_1002fe29:
        *this = 0;
      }
      else {
        puVar4 = (undefined4 *)FUN_100acaa0(this,8);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_1002f74e(this);
          goto LAB_1002fe0e;
        }
        LOCK();
        piVar7 = (int *)(iVar8 + 0x18c0 + iVar1);
        *piVar7 = *piVar7 + 1;
        UNLOCK();
        puVar4[1] = 8;
        puVar4[2] = iVar3;
        puVar4[3] = iVar2;
        puVar6 = (undefined4 *)((int)puVar4 + 0x13U & 0xfffffffc);
        *puVar6 = 0;
        *puVar4 = FUN_1002fea0;
        this[*(int *)(iVar8 + 0x19e4 + iVar1) * 5 + 0x2a] = (int)puVar6;
        if (*(char *)(iVar8 + 0x19e9 + iVar1) == '\0') goto LAB_1002fe29;
        *(undefined4 *)(iVar8 + 0x1880 + iVar1) = 0;
        SetEvent(*(HANDLE *)(iVar8 + 0x1920 + iVar1));
      }
      iVar2 = *(int *)(param_1 + 4);
      uVar5 = 0;
      if (*(char *)(param_1 + 0x21) == '\0') {
        piVar7 = (int *)(iVar2 + 0xd4);
        for (; uVar5 < *(uint *)(iVar2 + 0xd8); uVar5 = uVar5 + 1) {
          if (*(int *)(*piVar7 + uVar5 * 4) == param_1) goto LAB_1002fe7a;
        }
      }
      else {
        piVar7 = (int *)(iVar2 + 0xe0);
        for (; uVar5 < *(uint *)(iVar2 + 0xe4); uVar5 = uVar5 + 1) {
          if (*(int *)(*piVar7 + uVar5 * 4) == param_1) goto LAB_1002fe7a;
        }
      }
      goto LAB_1002fe87;
    }
  }
  else {
    FUN_1002f91a(param_1);
  }
  return;
LAB_1002fe7a:
  if (uVar5 != 0xffffffff) {
    FUN_10007b6a(piVar7,uVar5);
  }
LAB_1002fe87:
  uVar9 = uVar9 + 1;
  if (*(uint *)(param_1 + 0x28) <= uVar9) {
    return;
  }
  goto LAB_1002fd67;
}

