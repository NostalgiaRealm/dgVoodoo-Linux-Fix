/*
 * FUN_100519f9 at 100519f9
 * uint __thiscall FUN_100519f9(void * this, uint param_1)
 * Address ranges: 100519f9-10051b3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100519f9(void *this,uint param_1)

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
    uVar8 = 0;
    if (*(int *)((int)this + 0x48) == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_10051a47;
    }
    do {
      puVar3 = (undefined4 *)((uVar8 << 4 | 8) + *(int *)((int)this + 0x44));
LAB_10051a47:
      uVar10 = (**(code **)(*(int *)*puVar3 + 0x20))((int *)*puVar3);
      FUN_1005191d(this,(int *)puVar3[1],(uint)uVar10,(uint)((ulonglong)uVar10 >> 0x20));
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)((int)this + 0x48));
  }
  iVar6 = 0;
  uVar8 = 0xffffffff;
  local_10 = 0xffffffff;
  if (0 < *(int *)((int)this + 0x38)) {
    do {
      local_10 = uVar8;
      if (uVar8 != 0xffffffff) break;
      uVar8 = FUN_100517cd(this,*(byte **)(*(int *)((int)this + 0x34) + 4 + iVar6 * 8),param_1);
      iVar6 = iVar6 + 1;
      local_10 = uVar8;
    } while (iVar6 < *(int *)((int)this + 0x38));
  }
  iVar6 = iVar6 + -1;
  if (local_10 == 0xffffffff) {
    iVar6 = FUN_100516c5((int)this);
    if (iVar6 == -1) goto LAB_10051b2c;
    local_10 = 0;
  }
  uVar9 = param_1 + local_10;
  iVar2 = *(int *)(*(int *)((int)this + 0x34) + 4 + iVar6 * 8);
  if (local_10 < uVar9) {
    uVar8 = local_10;
    do {
      uVar5 = -1 << ((byte)uVar8 & 0x1f);
      uVar7 = uVar8 >> 5;
      uVar8 = (uVar8 & 0xffffffe0) + 0x20;
      uVar4 = uVar5 & 0xffffffffU >> (0x20 - ((byte)uVar9 & 0x1f) & 0x1f);
      if (uVar8 <= uVar9) {
        uVar4 = uVar5;
      }
      puVar1 = (uint *)(iVar2 + uVar7 * 4);
      *puVar1 = *puVar1 | uVar4;
    } while (uVar8 < uVar9);
  }
  uVar9 = iVar6 << 0x10 | local_10;
LAB_10051b2c:
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return uVar9;
}

