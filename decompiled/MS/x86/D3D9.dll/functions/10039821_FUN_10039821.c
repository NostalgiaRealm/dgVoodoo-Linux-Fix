/*
 * FUN_10039821 at 10039821
 * undefined __fastcall FUN_10039821(int param_1)
 * Address ranges: 10039821-10039994
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10039821(int param_1)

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
LAB_1003985c:
      iVar2 = *(int *)(*(int *)(param_1 + 0x24) + uVar9 * 8);
      iVar3 = *(int *)(param_1 + 8);
      FUN_100cf2d0(this);
      if (*(char *)(iVar8 + 0x19e8 + iVar1) == '\0') {
LAB_10039903:
        piVar7 = *(int **)(iVar8 + 0x19d0 + iVar1);
        *piVar7 = iVar3;
        piVar7[1] = iVar2;
        FUN_10039995(piVar7);
LAB_1003991e:
        *this = 0;
      }
      else {
        puVar4 = (undefined4 *)FUN_100cf1d0(this,8);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_10039243(this);
          goto LAB_10039903;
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
        *puVar4 = FUN_10039995;
        this[*(int *)(iVar8 + 0x19e4 + iVar1) * 5 + 0x2a] = (int)puVar6;
        if (*(char *)(iVar8 + 0x19e9 + iVar1) == '\0') goto LAB_1003991e;
        *(undefined4 *)(iVar8 + 0x1880 + iVar1) = 0;
        SetEvent(*(HANDLE *)(iVar8 + 0x1920 + iVar1));
      }
      iVar2 = *(int *)(param_1 + 4);
      uVar5 = 0;
      if (*(char *)(param_1 + 0x21) == '\0') {
        piVar7 = (int *)(iVar2 + 0xd4);
        for (; uVar5 < *(uint *)(iVar2 + 0xd8); uVar5 = uVar5 + 1) {
          if (*(int *)(*piVar7 + uVar5 * 4) == param_1) goto LAB_1003996f;
        }
      }
      else {
        piVar7 = (int *)(iVar2 + 0xe0);
        for (; uVar5 < *(uint *)(iVar2 + 0xe4); uVar5 = uVar5 + 1) {
          if (*(int *)(*piVar7 + uVar5 * 4) == param_1) goto LAB_1003996f;
        }
      }
      goto LAB_1003997c;
    }
  }
  else {
    FUN_1003940f(param_1);
  }
  return;
LAB_1003996f:
  if (uVar5 != 0xffffffff) {
    FUN_100086fd(piVar7,uVar5);
  }
LAB_1003997c:
  uVar9 = uVar9 + 1;
  if (*(uint *)(param_1 + 0x28) <= uVar9) {
    return;
  }
  goto LAB_1003985c;
}

