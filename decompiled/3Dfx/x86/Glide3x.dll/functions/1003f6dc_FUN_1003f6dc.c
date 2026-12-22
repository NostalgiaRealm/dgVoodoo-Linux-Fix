/*
 * FUN_1003f6dc at 1003f6dc
 * uint __thiscall FUN_1003f6dc(void * this, uint param_1)
 * Address ranges: 1003f6dc-1003f818
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1003f6dc(void *this,uint param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  uint local_10;
  
  uVar9 = 0xffffffff;
  if (*(uint *)((int)this + 0x10) < param_1) {
    return 0xffffffff;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  if (*(int *)((int)this + 0x48) != 0) {
    uVar7 = 0;
    if (*(int *)((int)this + 0x48) == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_1003f726;
    }
    do {
      puVar3 = (undefined4 *)(*(int *)((int)this + 0x44) + 8 + uVar7 * 0x10);
LAB_1003f726:
      uVar10 = (**(code **)(*(int *)*puVar3 + 0x20))((int *)*puVar3);
      FUN_1003f4bc(this,(int *)puVar3[1],(uint)uVar10,(uint)((ulonglong)uVar10 >> 0x20));
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)((int)this + 0x48));
  }
  iVar6 = 0;
  uVar7 = 0xffffffff;
  local_10 = 0xffffffff;
  if (0 < *(int *)((int)this + 0x38)) {
    do {
      local_10 = uVar7;
      if (uVar7 != 0xffffffff) break;
      uVar7 = FUN_1003f36c(this,*(byte **)(*(int *)((int)this + 0x34) + 4 + iVar6 * 8),param_1);
      iVar6 = iVar6 + 1;
      local_10 = uVar7;
    } while (iVar6 < *(int *)((int)this + 0x38));
  }
  iVar6 = iVar6 + -1;
  if (local_10 == 0xffffffff) {
    iVar6 = FUN_1003f2c6((int)this);
    if (iVar6 == -1) goto LAB_1003f809;
    local_10 = 0;
  }
  uVar9 = param_1 + local_10;
  iVar2 = *(int *)(*(int *)((int)this + 0x34) + 4 + iVar6 * 8);
  if (local_10 < uVar9) {
    uVar7 = local_10;
    do {
      uVar5 = -1 << ((byte)uVar7 & 0x1f);
      uVar8 = uVar7 >> 5;
      uVar7 = (uVar7 & 0xffffffe0) + 0x20;
      uVar4 = uVar5 & 0xffffffffU >> (0x20 - ((byte)uVar9 & 0x1f) & 0x1f);
      if (uVar7 <= uVar9) {
        uVar4 = uVar5;
      }
      puVar1 = (uint *)(iVar2 + uVar8 * 4);
      *puVar1 = *puVar1 | uVar4;
    } while (uVar7 < uVar9);
  }
  uVar9 = iVar6 << 0x10 | local_10;
LAB_1003f809:
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return uVar9;
}

