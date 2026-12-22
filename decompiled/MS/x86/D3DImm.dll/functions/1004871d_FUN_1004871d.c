/*
 * FUN_1004871d at 1004871d
 * undefined4 __thiscall FUN_1004871d(void * this, int param_1)
 * Address ranges: 1004871d-10048b21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004871d(void *this,int param_1)

{
  uint *puVar1;
  void *pvVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *this_00;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  undefined *puVar12;
  char *pcVar13;
  undefined4 uVar14;
  int *piVar15;
  ushort in_FPUControlWord;
  uint local_18;
  uint *local_14;
  int local_10;
  uint local_c;
  void *local_8;
  
  local_14 = &local_18;
  local_c = CONCAT22(local_c._2_2_,in_FPUControlWord);
  local_18 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_18 = (uint)in_FPUControlWord;
    local_c = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  if (*(char *)((int)this + 0x1efc) != '\0') {
    return 0x88760005;
  }
  local_8 = this;
  cVar3 = (**(code **)(**(int **)((int)this + 0x90) + 0x30))();
  iVar6 = 0;
  if (cVar3 == '\0') {
    do {
      if (*(int *)(param_1 + iVar6 * 4) != (&DAT_1005e120)[iVar6]) {
        return 0x80004002;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 4);
  }
  else {
    do {
      if (*(int *)(param_1 + iVar6 * 4) != (&DAT_1005e0f0)[iVar6]) {
        iVar6 = 0;
        goto LAB_100487ac;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 4);
  }
  goto LAB_100487ee;
  while (iVar6 = iVar6 + 1, iVar6 != 4) {
LAB_100487ac:
    if (*(int *)(param_1 + iVar6 * 4) != (&DAT_1005e100)[iVar6]) {
      iVar6 = 0;
      do {
        if (*(int *)(param_1 + iVar6 * 4) != (&DAT_1005e110)[iVar6]) {
          return 0x80004002;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 4);
      break;
    }
  }
LAB_100487ee:
  iVar6 = (**(code **)(**(int **)((int)this + 0x90) + 0x44))();
  iVar6 = *(int *)(iVar6 + 0x7bc);
  cVar3 = (**(code **)(**(int **)((int)this + 0x90) + 0x34))();
  local_c = 0;
  iVar7 = 0;
  if (cVar3 == '\0') {
    iVar7 = iVar6;
  }
  *(int *)((int)this + 0x98) = iVar7;
  local_10 = 0;
  local_14 = (uint *)0x0;
  do {
    iVar6 = local_10;
    FUN_1005cdfc((int *)(local_10 + 0xe8 + (int)this),0,0xfc);
    piVar10 = (int *)(iVar6 + 0x7cc + (int)this);
    FUN_1005cdfc(piVar10,0,0xfc);
    piVar11 = (int *)(iVar6 + 0xeb0 + (int)this);
    FUN_1005cdfc(piVar11,0,0xfc);
    piVar15 = (int *)((int)this + local_c * 0xec + 0x1594);
    FUN_1005cdfc(piVar15,0,0xec);
    FUN_1003cdc7((&PTR_DAT_1005ecec)[iVar7] + (int)local_14,
                 (undefined4 *)((int)local_8 + local_10 + 0xe8));
    puVar1 = local_14;
    FUN_1003ceaf((&PTR_DAT_1005ecec)[iVar7] + (int)local_14,piVar10);
    FUN_1003cf46((&PTR_DAT_1005ecec)[iVar7] + (int)puVar1,piVar11);
    puVar12 = (&PTR_DAT_1005ecec)[iVar7] + (int)puVar1;
    local_14 = (uint *)puVar12;
    FUN_1003d067(puVar12,piVar15);
    pvVar2 = local_8;
    pcVar13 = puVar12 + 0x136;
    pcVar8 = *(char **)((int)local_14 + 0x28);
    if ((pcVar8 != pcVar13) && (pcVar9 = pcVar13, pcVar8 != (char *)0x0)) {
      do {
        cVar3 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        *pcVar9 = cVar3;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      *(char **)((int)local_14 + 0x28) = pcVar13;
    }
    puVar12 = (&PTR_DAT_1005ecec)[iVar7];
    pcVar13 = puVar12 + (int)puVar1 + 0x176;
    pcVar8 = *(char **)(puVar12 + (int)puVar1 + 0x24);
    if ((pcVar8 != pcVar13) && (pcVar9 = pcVar13, pcVar8 != (char *)0x0)) {
      do {
        cVar3 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        *pcVar9 = cVar3;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      *(char **)(puVar12 + (int)puVar1 + 0x24) = pcVar13;
    }
    puVar12 = (&PTR_DAT_1005ecec)[iVar7];
    pcVar13 = puVar12 + (int)puVar1 + 0x1b6;
    pcVar8 = *(char **)(puVar12 + (int)puVar1 + 0x2c);
    if ((pcVar8 != pcVar13) && (pcVar9 = pcVar13, pcVar8 != (char *)0x0)) {
      do {
        cVar3 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        *pcVar9 = cVar3;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      *(char **)(puVar12 + (int)puVar1 + 0x2c) = pcVar13;
    }
    local_14 = (uint *)((int)puVar1 + 0x298);
    local_c = local_c + 1;
    local_10 = local_10 + 0xfc;
    this = local_8;
  } while (local_c < 7);
  piVar10 = (int *)((int)local_8 + 0x1c08);
  FUN_1005cdfc(piVar10,0,0xfc);
  piVar11 = (int *)((int)pvVar2 + 0x1d04);
  FUN_1005cdfc(piVar11,0,0xfc);
  piVar15 = (int *)((int)pvVar2 + 0x1e00);
  FUN_1005cdfc(piVar15,0,0xfc);
  pvVar2 = local_8;
  *piVar10 = *(int *)((int)local_8 + 0xe8);
  *(undefined4 *)((int)local_8 + 0x1c24) = 0x10;
  *piVar11 = *(int *)((int)local_8 + 0x7cc);
  *(undefined4 *)((int)local_8 + 0x1d20) = 0x10;
  *(undefined4 *)((int)local_8 + 0x1e1c) = 0x10;
  *(undefined4 *)((int)local_8 + 0x1c34) = 0x38;
  *(undefined4 *)((int)local_8 + 0x1c6c) = 0x38;
  *(undefined4 *)((int)local_8 + 0x1d30) = 0x38;
  *(undefined4 *)((int)local_8 + 0x1d68) = 0x38;
  *piVar15 = *(int *)((int)local_8 + 0xeb0);
  *(undefined4 *)((int)local_8 + 0x1e2c) = 0x38;
  *(undefined4 *)((int)local_8 + 0x1e64) = 0x38;
  uVar4 = FUN_100058da((int *)((int)local_8 + 0x7c));
  if ((char)uVar4 == '\0') {
    uVar14 = 0x80004005;
  }
  else {
    piVar10 = (int *)(*(int *)((int)pvVar2 + 0x94) + 0xc);
    LOCK();
    *piVar10 = *piVar10 + 1;
    UNLOCK();
    if ((*(undefined4 **)((int)pvVar2 + 0x94))[2] == 0) {
      iVar6 = (**(code **)(*(int *)**(undefined4 **)((int)pvVar2 + 0x94) + 0x1c))();
      if (iVar6 == 0) {
        uVar14 = *(undefined4 *)(*(int *)((int)pvVar2 + 0x94) + 0x10);
        this_00 = (void *)FUN_1005cb85(0x13c);
        if (this_00 == (void *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = FUN_10013df1(this_00,uVar14);
        }
        *(undefined4 **)(*(int *)((int)pvVar2 + 0x94) + 8) = puVar5;
      }
      else if (iVar6 == 1) {
        puVar5 = FUN_1001ad14(*(undefined4 *)(*(int *)((int)pvVar2 + 0x94) + 0x10));
        *(undefined4 **)(*(int *)((int)pvVar2 + 0x94) + 8) = puVar5;
      }
      piVar10 = *(int **)(*(int *)((int)pvVar2 + 0x94) + 8);
      if ((piVar10 != (int *)0x0) && (cVar3 = (**(code **)(*piVar10 + 4))(), cVar3 == '\0')) {
        puVar5 = *(undefined4 **)(*(int *)((int)pvVar2 + 0x94) + 8);
        if (puVar5 != (undefined4 *)0x0) {
          (**(code **)*puVar5)(1);
        }
        *(undefined4 *)(*(int *)((int)pvVar2 + 0x94) + 8) = 0;
      }
    }
    if (*(int *)(*(int *)((int)pvVar2 + 0x94) + 8) == 0) {
      LOCK();
      piVar10 = (int *)(*(int *)((int)pvVar2 + 0x94) + 0xc);
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      uVar14 = 0x80004005;
    }
    else {
      *(undefined1 *)((int)pvVar2 + 0x1efc) = 1;
      uVar14 = 0;
    }
  }
  return uVar14;
}

