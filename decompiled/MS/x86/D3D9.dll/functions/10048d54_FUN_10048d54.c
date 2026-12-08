/*
 * FUN_10048d54 at 10048d54
 * undefined __thiscall FUN_10048d54(void * this, uint * param_1)
 * Address ranges: 10048d54-10048eb1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10048d54(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_8;
  
  piVar4 = (int *)FUN_100087e5((void *)((int)this + 0xf734),param_1);
  if (piVar4 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = *piVar4;
  }
  uVar1 = *param_1;
  uVar5 = FUN_1000897c((void *)((int)this + 0xf734),uVar1,0);
  uVar6 = *(uint *)((int)this + 0xf73c);
  if (((uVar5 != uVar6) && (*(uint *)(*(int *)((int)this + 0xf738) + uVar5 * 0x10) == uVar1)) &&
     (*(int *)(*(int *)((int)this + 0xf738) + 4 + uVar5 * 0x10) == 0)) {
    uVar5 = uVar5 + 1;
    if (uVar5 < uVar6) {
      do {
        puVar8 = (undefined4 *)(uVar5 * 0x10 + *(int *)((int)this + 0xf738));
        uVar5 = uVar5 + 1;
        puVar8[-4] = *puVar8;
        puVar8[-3] = puVar8[1];
        puVar8[-2] = puVar8[2];
        puVar8[-1] = puVar8[3];
        uVar6 = *(uint *)((int)this + 0xf73c);
      } while (uVar5 < uVar6);
    }
    *(uint *)((int)this + 0xf73c) = uVar6 - 1;
  }
  iVar2 = *(int *)((int)this + 0xf6b8);
  piVar4 = (int *)(iVar2 + 0x11c0);
  *(undefined4 *)((int)this + 0xfd04) = 0;
  *(undefined4 *)((int)this + 0xfd08) = 0;
  uVar1 = *param_1;
  FUN_100ce9a0(piVar4);
  if (*(char *)(iVar2 + 0x1328) != '\0') {
    puVar8 = (undefined4 *)FUN_100ce8a0(piVar4,0xc);
    if (puVar8 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar2 + 0x1200) = *(int *)(iVar2 + 0x1200) + 1;
      UNLOCK();
      puVar8[1] = 0xc;
      puVar8[2] = this;
      puVar8[3] = local_8;
      puVar7 = (undefined4 *)((int)puVar8 + 0x17U & 0xfffffffc);
      puVar8[4] = uVar1;
      *puVar7 = 0;
      *puVar8 = FUN_10048eb2;
      piVar4[*(int *)(iVar2 + 0x1324) * 5 + 0x2a] = (int)puVar7;
      if (*(char *)(iVar2 + 0x1329) != '\0') {
        *piVar4 = 0;
        SetEvent(*(HANDLE *)(iVar2 + 0x1260));
        return;
      }
      goto LAB_10048ea5;
    }
    FUN_1003982e(piVar4);
  }
  piVar3 = *(int **)(iVar2 + 0x1310);
  *piVar3 = (int)this;
  piVar3[1] = local_8;
  piVar3[2] = uVar1;
  FUN_10048eb2(piVar3);
LAB_10048ea5:
  *piVar4 = 0;
  return;
}

