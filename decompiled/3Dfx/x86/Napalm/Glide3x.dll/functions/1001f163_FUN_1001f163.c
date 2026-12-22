/*
 * FUN_1001f163 at 1001f163
 * undefined4 * __thiscall FUN_1001f163(void * this, void * param_1, uint param_2)
 * Address ranges: 1001f163-1001f30f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1001f163(void *this,void *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  undefined4 *local_74;
  undefined4 *local_70;
  uint local_6c;
  LPVOID local_68;
  int local_64;
  uint local_58 [21];
  undefined4 uVar5;
  
  local_70 = (undefined4 *)0x0;
  if (*(char *)((int)this + 4) != '\0') {
    FUN_10023a0b((int *)local_58,(int)param_1,param_2);
    local_6c = FUN_1001dd07((void *)((int)this + 0x14),local_58);
    if (local_6c < *(uint *)((int)this + 0x28)) {
      piVar2 = *(int **)(*(int *)((int)this + 0x24) + local_6c * 4);
      for (uVar7 = 0; uVar1 = piVar2[1], uVar7 < uVar1; uVar7 = uVar7 + 1) {
        iVar8 = 0;
        iVar6 = *(int *)(*piVar2 + uVar7 * 4);
        while (*(uint *)(iVar6 + 8 + iVar8 * 4) == local_58[iVar8]) {
          iVar8 = iVar8 + 1;
          if (iVar8 == 0x14) {
            return *(undefined4 **)(iVar6 + 0x58);
          }
        }
      }
      if (uVar7 != uVar1) {
        return (undefined4 *)0x0;
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_100560cf(0xc);
      if (puVar4 == (undefined4 *)0x0) {
        cVar3 = '\0';
      }
      else {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        local_74 = puVar4;
        uVar5 = FUN_1001dc92((void *)((int)this + 0x24),&local_74);
        cVar3 = (char)uVar5;
      }
      if (cVar3 == '\0') {
        return (undefined4 *)0x0;
      }
    }
    puVar4 = *(undefined4 **)((int)this + 0xc);
    iVar6 = *(int *)((int)this + 8);
    FUN_1001d9fb(&local_68,0x100);
    uVar5 = FUN_1002d109(param_1,param_2,iVar6,(int *)puVar4[4],(int *)&local_68);
    if ((char)uVar5 != '\0') {
      local_74 = (undefined4 *)0x0;
      piVar2 = (int *)*puVar4;
      iVar6 = (**(code **)(*piVar2 + 0x3c))(piVar2,local_68,local_64 - (int)local_68,0,&local_74);
      puVar4 = local_74;
      if (-1 < iVar6) {
        thunk_FUN_100560e6(local_68);
        if (puVar4 == (undefined4 *)0x0) {
          return local_70;
        }
        local_74 = (undefined4 *)FUN_100560cf(0x60);
        if (local_74 == (undefined4 *)0x0) {
          local_74 = (undefined4 *)0x0;
        }
        else {
          *local_74 = &PTR_FUN_10059224;
          puVar9 = local_58;
          puVar10 = local_74 + 2;
          for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          *local_74 = &PTR_FUN_10059228;
          local_74[0x16] = 0;
        }
        uVar5 = FUN_1001dc92(*(void **)(*(int *)((int)this + 0x24) + local_6c * 4),&local_74);
        if ((char)uVar5 == '\0') {
          return local_70;
        }
        local_74[0x16] = puVar4;
        return puVar4;
      }
    }
    thunk_FUN_100560e6(local_68);
  }
  return (undefined4 *)0x0;
}

