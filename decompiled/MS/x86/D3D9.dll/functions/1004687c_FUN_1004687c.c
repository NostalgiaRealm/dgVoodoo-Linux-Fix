/*
 * FUN_1004687c at 1004687c
 * undefined __thiscall FUN_1004687c(void * this, uint param_1, undefined4 * param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
 * Address ranges: 1004687c-10046ae0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1004687c(void *this,uint param_1,undefined4 *param_2,int param_3,int param_4,int param_5,
            int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint local_14;
  
  if (param_1 != 0) {
    local_14 = 0;
    if (param_1 == 0) {
      return;
    }
    uVar2 = param_1;
    if (0x3f0 < param_1) {
      uVar2 = 0x3f0;
    }
    do {
      iVar1 = *(int *)((int)this + 0xf6b8);
      FUN_100cf2d0((int *)(iVar1 + 0x11c0));
      if (*(char *)(iVar1 + 0x1328) == '\0') {
LAB_1004699b:
        piVar6 = *(int **)(iVar1 + 0x1310);
        *piVar6 = (int)param_2;
        piVar6[1] = (int)this;
        piVar6[2] = uVar2;
        piVar6[3] = param_3;
        piVar6[4] = param_4;
        piVar6[5] = param_5;
        piVar6[6] = param_6;
        piVar6[7] = param_7;
        FUN_10046b0f(piVar6);
LAB_100469dd:
        *(undefined4 *)(iVar1 + 0x11c0) = 0;
      }
      else {
        iVar4 = uVar2 * 0x10 + 0x20;
        puVar3 = (undefined4 *)FUN_100cf1d0((void *)(iVar1 + 0x11c0),iVar4);
        if (puVar3 == (undefined4 *)0x0) {
          FUN_10039243((int *)(iVar1 + 0x11c0));
          goto LAB_1004699b;
        }
        LOCK();
        *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
        UNLOCK();
        puVar3[1] = iVar4;
        puVar3[3] = this;
        puVar3[4] = uVar2;
        puVar5 = (undefined4 *)((int)puVar3 + 0x2bU & 0xfffffffc);
        puVar3[5] = param_3;
        puVar3[6] = param_4;
        puVar3[7] = param_5;
        puVar3[8] = param_6;
        puVar3[9] = param_7;
        puVar3[2] = puVar5;
        FUN_100d1540(puVar5,param_2,uVar2 * 0x10);
        puVar5[uVar2 * 4] = 0;
        *puVar3 = FUN_10046b0f;
        *(undefined4 **)(iVar1 + 0x1268 + *(int *)(iVar1 + 0x1324) * 0x14) = puVar5 + uVar2 * 4;
        if (*(char *)(iVar1 + 0x1329) == '\0') goto LAB_100469dd;
        *(undefined4 *)(iVar1 + 0x11c0) = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
      }
      local_14 = local_14 + uVar2;
      param_2 = param_2 + uVar2 * 4;
      if (param_1 <= local_14) {
        return;
      }
    } while( true );
  }
  iVar1 = *(int *)((int)this + 0xf6b8);
  piVar6 = (int *)(iVar1 + 0x11c0);
  FUN_100cf2d0(piVar6);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar3 = (undefined4 *)FUN_100cf1d0(piVar6,0x18);
    if (puVar3 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar3[1] = 0x18;
      puVar3[2] = this;
      puVar3[3] = param_3;
      puVar3[4] = param_4;
      puVar3[5] = param_5;
      puVar3[6] = param_6;
      puVar3[7] = param_7;
      puVar5 = (undefined4 *)((int)puVar3 + 0x23U & 0xfffffffc);
      *puVar5 = 0;
      *puVar3 = FUN_10046ae1;
      piVar6[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar5;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *piVar6 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10046ad8;
    }
    FUN_10039243(piVar6);
  }
  puVar3 = *(undefined4 **)(iVar1 + 0x1310);
  *puVar3 = this;
  puVar3[1] = param_3;
  puVar3[2] = param_4;
  puVar3[3] = param_5;
  puVar3[4] = param_6;
  puVar3[5] = param_7;
  FUN_10046ae1(puVar3);
LAB_10046ad8:
  *piVar6 = 0;
  return;
}

