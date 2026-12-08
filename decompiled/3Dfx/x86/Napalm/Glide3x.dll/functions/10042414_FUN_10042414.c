/*
 * FUN_10042414 at 10042414
 * uint __thiscall FUN_10042414(void * this, uint param_1)
 * Address ranges: 10042414-10042519
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10042414(void *this,uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint local_c;
  
  uVar8 = 0xffffffff;
  if (*(uint *)((int)this + 0x10) < param_1) {
    return 0xffffffff;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  FUN_1004228e(this);
  iVar7 = 0;
  uVar5 = 0xffffffff;
  local_c = 0xffffffff;
  if (0 < *(int *)((int)this + 0x38)) {
    do {
      local_c = uVar5;
      if (uVar5 != 0xffffffff) break;
      uVar5 = FUN_10042062(this,*(byte **)(*(int *)((int)this + 0x34) + 4 + iVar7 * 8),param_1);
      iVar7 = iVar7 + 1;
      local_c = uVar5;
    } while (iVar7 < *(int *)((int)this + 0x38));
  }
  iVar7 = iVar7 + -1;
  if (local_c == 0xffffffff) {
    iVar7 = FUN_10041fbc((int)this);
    if (iVar7 == -1) goto LAB_1004250a;
    local_c = 0;
  }
  uVar8 = param_1 + local_c;
  iVar2 = *(int *)(*(int *)((int)this + 0x34) + 4 + iVar7 * 8);
  if (local_c < uVar8) {
    uVar5 = local_c;
    do {
      uVar6 = -1 << ((byte)uVar5 & 0x1f);
      uVar3 = uVar5 >> 5;
      uVar5 = (uVar5 & 0xffffffe0) + 0x20;
      uVar4 = 0xffffffffU >> (0x20 - ((byte)uVar8 & 0x1f) & 0x1f) & uVar6;
      if (uVar5 <= uVar8) {
        uVar4 = uVar6;
      }
      puVar1 = (uint *)(iVar2 + uVar3 * 4);
      *puVar1 = *puVar1 | uVar4;
    } while (uVar5 < uVar8);
  }
  uVar8 = iVar7 << 0x10 | local_c;
LAB_1004250a:
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return uVar8;
}

