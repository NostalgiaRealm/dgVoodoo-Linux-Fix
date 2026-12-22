/*
 * FUN_10023604 at 10023604
 * undefined __thiscall FUN_10023604(void * this, int param_1, undefined4 * param_2, undefined1 param_3)
 * Address ranges: 10023604-100238c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10023604(void *this,int param_1,undefined4 *param_2,undefined1 param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *this_00;
  undefined4 *local_24;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_10021302((int)this + 0x3440);
  iVar3 = *(int *)((int)this + 0x3188);
  FUN_10036580((int *)(iVar3 + 0x11c0));
  uVar5 = param_1 * 0x3c;
  cVar2 = *(char *)(iVar3 + 0x1328);
  uVar1 = uVar5 + 4;
  if ((cVar2 == '\0') || (0x3eff < uVar1)) {
    puVar6 = (undefined4 *)0x0;
    local_24 = param_2;
    local_14 = (undefined4 *)0x0;
    local_10 = 0;
    local_c = 0;
    if (cVar2 != '\0') {
      bVar4 = FUN_100473a1((void *)(*(int *)((int)this + 0x3188) + 0x1530),uVar5,(int *)&local_14);
      puVar6 = local_14;
      if (bVar4) {
        FUN_10050b00(local_14,param_2,uVar5);
        local_24 = puVar6;
      }
    }
    iVar3 = *(int *)((int)this + 0x3188);
    this_00 = (int *)(iVar3 + 0x11c0);
    if (*(char *)(iVar3 + 0x1328) != '\0') {
      puVar9 = (undefined4 *)FUN_10036480(this_00,0x1c);
      if (puVar9 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar3 + 0x1200) = *(int *)(iVar3 + 0x1200) + 1;
        UNLOCK();
        puVar9[1] = 0x1c;
        puVar9[2] = this;
        puVar9[3] = param_1;
        puVar9[4] = local_24;
        *(undefined1 *)(puVar9 + 5) = param_3;
        puVar9[6] = puVar6;
        puVar9[7] = local_c;
        puVar9[8] = local_10;
        puVar6 = (undefined4 *)((int)puVar9 + 0x27U & 0xfffffffc);
        *puVar6 = 0;
        *puVar9 = FUN_100238e4;
        this_00[*(int *)(iVar3 + 0x1324) * 5 + 0x2a] = (int)puVar6;
        goto LAB_1002371d;
      }
      FUN_100220f8(this_00);
    }
    puVar9 = *(undefined4 **)(iVar3 + 0x1310);
    *puVar9 = this;
    puVar9[1] = param_1;
    puVar9[2] = local_24;
    *(undefined1 *)(puVar9 + 3) = param_3;
    puVar9[4] = puVar6;
    puVar9[5] = local_c;
    puVar9[6] = local_10;
    FUN_100238e4(puVar9);
  }
  else {
    iVar3 = *(int *)((int)this + 0x3188);
    this_00 = (int *)(iVar3 + 0x11c0);
    if (*(char *)(iVar3 + 0x1328) != '\0') {
      iVar8 = (uint)(uVar1 != 0) * 4 + 0xc;
      if (uVar1 != 0) {
        iVar8 = iVar8 + uVar1;
      }
      puVar6 = (undefined4 *)FUN_10036480(this_00,iVar8);
      if (puVar6 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar3 + 0x1200) = *(int *)(iVar3 + 0x1200) + 1;
        UNLOCK();
        puVar6[1] = iVar8;
        uVar7 = (uint)(uVar1 != 0);
        puVar6[uVar7 + 2] = this;
        puVar6[uVar7 + 3] = param_1;
        puVar9 = (undefined4 *)((int)puVar6 + (uVar7 + 2) * 4 + 0xf & 0xfffffffc);
        *(undefined1 *)(puVar6 + uVar7 + 4) = param_3;
        if (uVar1 != 0) {
          puVar6[2] = puVar9;
          FUN_10050b00(puVar9,param_2,uVar5);
          puVar9 = puVar9 + param_1 * 0xf + 1;
        }
        *puVar9 = 0;
        *puVar6 = FUN_100238c8;
        this_00[*(int *)(iVar3 + 0x1324) * 5 + 0x2a] = (int)puVar9;
LAB_1002371d:
        if (*(char *)((int)this_00 + 0x169) != '\0') {
          *this_00 = 0;
          SetEvent((HANDLE)this_00[0x28]);
          return;
        }
        goto LAB_100238bd;
      }
      FUN_100220f8(this_00);
    }
    puVar6 = *(undefined4 **)(iVar3 + 0x1310);
    uVar7 = (uint)(uVar1 != 0);
    puVar6[uVar7] = this;
    puVar6[uVar7 + 1] = param_1;
    *(undefined1 *)(puVar6 + uVar7 + 2) = param_3;
    if (uVar1 != 0) {
      *puVar6 = puVar6 + uVar7 + 3;
      FUN_10050b00(puVar6 + uVar7 + 3,param_2,uVar5);
    }
    FUN_100238c8(puVar6);
  }
LAB_100238bd:
  *this_00 = 0;
  return;
}

