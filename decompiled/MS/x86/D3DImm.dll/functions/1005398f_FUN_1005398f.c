/*
 * FUN_1005398f at 1005398f
 * undefined4 * __thiscall FUN_1005398f(void * this, byte * param_1, undefined4 * param_2)
 * Address ranges: 1005398f-10053aee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1005398f(void *this,byte *param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *this_00;
  SIZE_T SVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  void *pvVar14;
  undefined4 *puVar15;
  int iVar16;
  bool bVar17;
  int local_24;
  undefined4 *local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  void *local_c;
  
  local_14 = 0;
  local_24 = 0;
  local_18 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    local_20 = param_2;
    iVar16 = 0;
    local_18 = param_2;
    do {
      iVar2 = iVar16 + 0x14;
      iVar3 = iVar16 + 8;
      iVar4 = iVar16 + 4;
      iVar5 = iVar16 + 0x18;
      iVar6 = iVar16 + 0x10;
      uVar8 = *(uint *)(param_1 + iVar5) + *(uint *)(param_1 + iVar6);
      iVar7 = iVar16 + 0xc;
      uVar9 = uVar8 + *(uint *)(param_1 + iVar7);
      puVar1 = (uint *)(param_1 + iVar16);
      uVar10 = uVar9 + *puVar1;
      iVar16 = iVar16 + 0x1c;
      bVar17 = CARRY4((uint)local_18,uVar10);
      local_18 = (undefined4 *)((int)local_18 + uVar10);
      local_14 = local_24 +
                 *(int *)(param_1 + iVar2) + *(int *)(param_1 + iVar3) + *(int *)(param_1 + iVar4) +
                 (uint)CARRY4(*(uint *)(param_1 + iVar5),*(uint *)(param_1 + iVar6)) +
                 (uint)CARRY4(uVar8,*(uint *)(param_1 + iVar7)) + (uint)CARRY4(uVar9,*puVar1) +
                 (uint)bVar17;
      local_20 = (undefined4 *)((int)local_20 + -1);
      local_24 = local_14;
    } while (local_20 != (undefined4 *)0x0);
    local_20 = (undefined4 *)0x0;
  }
  puVar12 = (undefined4 *)0x0;
  local_c = this;
  this_00 = (int *)FUN_100547c1(this,(uint *)&local_18);
  if (this_00 != (int *)0x0) {
    pvVar14 = (void *)this_00[1];
    uVar8 = 0;
    puVar13 = puVar12;
    local_c = pvVar14;
    if (pvVar14 != (void *)0x0) {
      local_1c = *this_00;
      puVar15 = (undefined4 *)((int)param_2 * 0x1c);
      local_18 = puVar15;
      do {
        local_20 = *(undefined4 **)(local_1c + uVar8 * 4);
        if ((param_2 == (undefined4 *)local_20[1]) &&
           (iVar16 = FUN_1005cdcd((byte *)*local_20,param_1,(int)puVar15), pvVar14 = local_c,
           puVar15 = local_18, puVar13 = local_20, iVar16 == 0)) break;
        uVar8 = uVar8 + 1;
        puVar13 = puVar12;
      } while (uVar8 < pvVar14);
    }
    puVar12 = puVar13;
    if (puVar12 == (undefined4 *)0x0) {
      SVar11 = (SIZE_T)(ZEXT48(param_2) * 0x1c);
      if ((int)(ZEXT48(param_2) * 0x1c >> 0x20) != 0) {
        SVar11 = 0xffffffff;
      }
      puVar12 = (undefined4 *)FUN_1005cbb9(SVar11);
      if (puVar12 != (undefined4 *)0x0) {
        puVar13 = (undefined4 *)FUN_1005cb85(8);
        if (puVar13 != (undefined4 *)0x0) {
          FUN_1005ce30(puVar12,(undefined4 *)param_1,(int)param_2 * 0x1c);
          *puVar13 = puVar12;
          puVar13[1] = param_2;
          local_20 = puVar13;
          FUN_10008208(this_00,&local_20);
          return local_20;
        }
        thunk_FUN_1005cb9c(puVar12);
      }
      puVar12 = (undefined4 *)0x0;
    }
  }
  return puVar12;
}

