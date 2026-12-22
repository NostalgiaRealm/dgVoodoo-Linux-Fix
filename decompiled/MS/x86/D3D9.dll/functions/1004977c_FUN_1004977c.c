/*
 * FUN_1004977c at 1004977c
 * undefined __thiscall FUN_1004977c(void * this, int param_1, int param_2, undefined4 * param_3)
 * Address ranges: 1004977c-10049973
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004977c(void *this,int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  iVar5 = param_2;
  if (0x200 < (uint)(param_2 - param_1)) {
    iVar5 = param_1 + 0x200;
  }
  iVar1 = *(int *)((int)this + 0xf6b8);
  piVar7 = (int *)(iVar1 + 0x11c0);
  FUN_100cf2d0(piVar7);
  uVar2 = (iVar5 - param_1) * 0x10;
  if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_10049853:
    puVar4 = *(undefined4 **)(iVar1 + 0x1310);
    *puVar4 = param_3;
    puVar4[1] = this;
    puVar4[2] = param_1;
    puVar4[3] = iVar5;
    FUN_10049974(puVar4);
LAB_10049873:
    *piVar7 = 0;
  }
  else {
    iVar3 = uVar2 + 0x10;
    puVar4 = (undefined4 *)FUN_100cf1d0(piVar7,iVar3);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_10039243(piVar7);
      goto LAB_10049853;
    }
    LOCK();
    *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
    UNLOCK();
    puVar4[1] = iVar3;
    puVar4[3] = this;
    puVar4[4] = param_1;
    puVar6 = (undefined4 *)((int)puVar4 + 0x1bU & 0xfffffffc);
    puVar4[5] = iVar5;
    puVar4[2] = puVar6;
    FUN_100d1540(puVar6,param_3,uVar2);
    puVar6[(iVar5 - param_1) * 4] = 0;
    *puVar4 = FUN_10049974;
    piVar7[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)(puVar6 + (iVar5 - param_1) * 4);
    if (*(char *)(iVar1 + 0x1329) == '\0') goto LAB_10049873;
    *piVar7 = 0;
    SetEvent(*(HANDLE *)(iVar1 + 0x1260));
  }
  if (iVar5 == param_2) {
    return;
  }
  iVar1 = *(int *)((int)this + 0xf6b8);
  piVar7 = (int *)(iVar1 + 0x11c0);
  FUN_100cf2d0(piVar7);
  uVar2 = (param_2 - iVar5) * 0x10;
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    iVar3 = uVar2 + 0x10;
    puVar4 = (undefined4 *)FUN_100cf1d0(piVar7,iVar3);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar4[1] = iVar3;
      puVar4[3] = this;
      puVar4[4] = iVar5;
      puVar4[5] = param_2;
      puVar6 = (undefined4 *)((int)puVar4 + 0x1bU & 0xfffffffc);
      puVar4[2] = puVar6;
      FUN_100d1540(puVar6,param_3 + iVar5 * 4,uVar2);
      puVar6[(param_2 - iVar5) * 4] = 0;
      *puVar4 = FUN_10049974;
      piVar7[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)(puVar6 + (param_2 - iVar5) * 4);
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *piVar7 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10049967;
    }
    FUN_10039243(piVar7);
  }
  puVar4 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar4 = param_3 + iVar5 * 4;
  puVar4[1] = this;
  puVar4[2] = iVar5;
  puVar4[3] = param_2;
  FUN_10049974(puVar4);
LAB_10049967:
  *piVar7 = 0;
  return;
}

