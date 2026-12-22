/*
 * FUN_10049444 at 10049444
 * undefined __thiscall FUN_10049444(void * this, uint * param_1)
 * Address ranges: 10049444-100495a0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10049444(void *this,uint *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_8;
  
  piVar3 = (int *)FUN_10008756((void *)((int)this + 0xf734),param_1);
  if (piVar3 == (int *)0x0) {
    local_8 = 0;
  }
  else {
    local_8 = *piVar3;
  }
  uVar4 = FUN_10008918((void *)((int)this + 0xf734),*param_1,0);
  uVar5 = *(uint *)((int)this + 0xf73c);
  if (((uVar4 != uVar5) && (*(uint *)(*(int *)((int)this + 0xf738) + uVar4 * 0x10) == *param_1)) &&
     (*(int *)(*(int *)((int)this + 0xf738) + 4 + uVar4 * 0x10) == 0)) {
    uVar4 = uVar4 + 1;
    if (uVar4 < uVar5) {
      do {
        puVar7 = (undefined4 *)(uVar4 * 0x10 + *(int *)((int)this + 0xf738));
        uVar4 = uVar4 + 1;
        puVar7[-4] = *puVar7;
        puVar7[-3] = puVar7[1];
        puVar7[-2] = puVar7[2];
        puVar7[-1] = puVar7[3];
        uVar5 = *(uint *)((int)this + 0xf73c);
      } while (uVar4 < uVar5);
    }
    *(uint *)((int)this + 0xf73c) = uVar5 - 1;
  }
  iVar1 = *(int *)((int)this + 0xf6b8);
  piVar3 = (int *)(iVar1 + 0x11c0);
  *(undefined4 *)((int)this + 0xfd04) = 0;
  *(undefined4 *)((int)this + 0xfd08) = 0;
  uVar5 = *param_1;
  FUN_100cf2d0(piVar3);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_100cf1d0(piVar3,0xc);
    if (puVar7 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(iVar1 + 0x1200) = *(int *)(iVar1 + 0x1200) + 1;
      UNLOCK();
      puVar7[1] = 0xc;
      puVar7[2] = this;
      puVar7[3] = local_8;
      puVar6 = (undefined4 *)((int)puVar7 + 0x17U & 0xfffffffc);
      puVar7[4] = uVar5;
      *puVar6 = 0;
      *puVar7 = FUN_10049676;
      piVar3[*(int *)(iVar1 + 0x1324) * 5 + 0x2a] = (int)puVar6;
      if (*(char *)(iVar1 + 0x1329) != '\0') {
        *piVar3 = 0;
        SetEvent(*(HANDLE *)(iVar1 + 0x1260));
        return;
      }
      goto LAB_10049594;
    }
    FUN_10039243(piVar3);
  }
  piVar2 = *(int **)(iVar1 + 0x1310);
  *piVar2 = (int)this;
  piVar2[1] = local_8;
  piVar2[2] = uVar5;
  FUN_10049676(piVar2);
LAB_10049594:
  *piVar3 = 0;
  return;
}

