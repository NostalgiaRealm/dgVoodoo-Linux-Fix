/*
 * FUN_1002891e at 1002891e
 * int * __thiscall FUN_1002891e(void * this, void * param_1, uint * param_2)
 * Address ranges: 1002891e-10028a85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_1002891e(void *this,void *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint local_44 [8];
  undefined4 *local_24;
  int local_20;
  uint local_14;
  int *local_10;
  int *local_c [2];
  undefined4 uVar5;
  
  local_10 = (int *)0x0;
  piVar4 = (int *)0x0;
  if (*(char *)((int)this + 4) != '\0') {
    FUN_1002e1dc(local_44,(int)param_1,(uint)param_2);
    local_14 = FUN_10028b9d((void *)((int)this + 0x14),local_44);
    if (local_14 < *(uint *)((int)this + 0x28)) {
      piVar4 = *(int **)(*(int *)((int)this + 0x24) + local_14 * 4);
      for (uVar7 = 0; uVar1 = piVar4[1], uVar7 < uVar1; uVar7 = uVar7 + 1) {
        iVar8 = 0;
        local_c[0] = *(int **)(*piVar4 + uVar7 * 4);
        piVar6 = local_c[0];
        while (piVar6[iVar8 + 1] == local_44[iVar8]) {
          iVar8 = iVar8 + 1;
          piVar6 = local_c[0];
          if (iVar8 == 8) {
            return (int *)local_c[0][9];
          }
        }
      }
      if (uVar7 != uVar1) {
        return (int *)0x0;
      }
    }
    else {
      piVar4 = (int *)FUN_100503df(0xc);
      if (piVar4 == (int *)0x0) {
        cVar3 = '\0';
      }
      else {
        *piVar4 = 0;
        piVar4[1] = 0;
        piVar4[2] = 0;
        local_c[0] = piVar4;
        uVar5 = FUN_10028b28((void *)((int)this + 0x24),local_c);
        cVar3 = (char)uVar5;
      }
      if (cVar3 == '\0') {
        return (int *)0x0;
      }
    }
    puVar2 = *(undefined4 **)((int)this + 0xc);
    iVar8 = *(int *)((int)this + 8);
    FUN_10028897(&local_24,0x100);
    local_c[0] = (int *)0x0;
    uVar5 = FUN_10035f90(param_1,(uint)param_2,iVar8,(int *)*puVar2,(int *)&local_24);
    if ((char)uVar5 != '\0') {
      local_c[0] = FUN_10047cad(local_20 - (int)local_24,local_24);
    }
    piVar6 = local_c[0];
    thunk_FUN_100503f6(local_24);
    piVar4 = local_10;
    if (piVar6 != (int *)0x0) {
      param_2 = (uint *)FUN_100503df(0x28);
      if (param_2 == (uint *)0x0) {
        param_2 = (uint *)0x0;
      }
      else {
        *param_2 = (uint)&PTR_FUN_10054d48;
        param_2[9] = 0;
        puVar9 = local_44;
        puVar10 = param_2;
        for (iVar8 = 8; puVar10 = puVar10 + 1, piVar6 = local_c[0], iVar8 != 0; iVar8 = iVar8 + -1)
        {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
        }
      }
      uVar5 = FUN_10028b28(*(void **)(*(int *)((int)this + 0x24) + local_14 * 4),&param_2);
      piVar4 = local_10;
      if ((char)uVar5 != '\0') {
        param_2[9] = (uint)piVar6;
        piVar4 = piVar6;
      }
    }
  }
  return piVar4;
}

