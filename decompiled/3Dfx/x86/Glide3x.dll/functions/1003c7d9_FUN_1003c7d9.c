/*
 * FUN_1003c7d9 at 1003c7d9
 * undefined __thiscall FUN_1003c7d9(void * this, int param_1, int param_2)
 * Address ranges: 1003c7d9-1003c8ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003c7d9(void *this,int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  LPVOID local_28;
  uint local_24;
  undefined4 local_20;
  int *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  local_1c = this;
  while (uVar8 = 0, local_10 < (uint)local_1c[2]) {
    iVar10 = *local_1c;
    iVar5 = local_10 * 0x10;
    local_28 = (LPVOID)0x0;
    iVar2 = *(int *)(iVar5 + 0xc + iVar10);
    local_24 = 0;
    local_20 = 0;
    local_c = iVar5;
    local_8 = iVar10;
    if (*(int *)(iVar2 + 0xc) != 0) {
      do {
        iVar2 = *(int *)(iVar2 + 8);
        iVar4 = uVar8 * 0x28;
        local_14 = (undefined4 *)(iVar4 + 8 + iVar2);
        if ((local_14 != (undefined4 *)0x0) &&
           ((piVar7 = (int *)(iVar4 + 0x10 + iVar2), *piVar7 == param_1 ||
            (iVar5 = local_c, iVar10 = local_8, *(int *)(iVar2 + 0x14 + iVar4) == param_2)))) {
          FUN_1003c70a(piVar7,'\x01');
          FUN_1002c4e0(&local_28,local_14);
          iVar5 = local_c;
        }
        iVar2 = *(int *)(iVar5 + 0xc + iVar10);
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(iVar2 + 0xc));
    }
    pvVar1 = local_28;
    uVar9 = 0;
    uVar8 = local_24;
    if (local_24 != 0) {
      do {
        local_14 = *(undefined4 **)(iVar5 + 0xc + local_8);
        local_18 = local_14 + 1;
        uVar3 = FUN_1003d3ec(local_18,*(uint *)((int)pvVar1 + uVar9 * 4),0);
        if (uVar3 != local_14[3]) {
          puVar6 = (undefined4 *)(uVar3 * 0x28);
          piVar7 = local_14 + 2;
          uVar8 = local_24;
          local_14 = puVar6;
          if ((*(int *)((int)puVar6 + *piVar7) == *(int *)((int)pvVar1 + uVar9 * 4)) &&
             (*(int *)((int)puVar6 + *piVar7 + 4) == 0)) {
            FUN_1003d2d0(local_18,uVar3);
          }
        }
        uVar9 = uVar9 + 1;
        iVar5 = local_c;
      } while (uVar9 < uVar8);
    }
    uVar8 = local_10;
    thunk_FUN_10052d96(local_28);
    local_28 = (LPVOID)0x0;
    local_24 = 0;
    local_20 = 0;
    thunk_FUN_10052d96((LPVOID)0x0);
    local_10 = uVar8 + 1;
  }
  return;
}

