/*
 * FUN_18001c868 at 18001c868
 * undefined __cdecl FUN_18001c868(longlong param_1)
 * Address ranges: 18001c868-18001caab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001c868(longlong param_1)

{
  uint uVar1;
  ulonglong *puVar2;
  SIZE_T SVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  int iVar10;
  DWORD aDStack_90 [2];
  _MEMORY_BASIC_INFORMATION local_88;
  
  if ((*(byte *)(param_1 + 0x9a) & 1) != 0) {
    puVar2 = (ulonglong *)(param_1 + 0xa0);
    local_88.BaseAddress = (PVOID)0x0;
    uVar7 = *puVar2;
    uVar9 = 0;
    uVar6 = uVar7;
    do {
      uVar8 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
      uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
      uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
      uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
      uVar4 = (uint)LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
      if ((1 - (uVar4 >> 6) & 0xff) != 0) {
        uVar8 = -1L << ((ulonglong)(uVar4 + 1) & 0x3f);
        if (uVar4 == 0x3f) {
          uVar8 = 0;
        }
        iVar10 = uVar9 + uVar4;
        uVar6 = ~uVar6 & uVar8;
        uVar7 = uVar7 & uVar8;
        if (iVar10 == -1) {
          return;
        }
        goto joined_r0x00018001c944;
      }
      uVar9 = uVar9 + 0x40;
      if (uVar9 == 0x100) {
        return;
      }
      uVar7 = puVar2[uVar9 >> 6];
      uVar6 = 0;
      if (0x100 - uVar9 < 0x40) {
        uVar6 = 0xffffffffffffffff;
      }
      uVar6 = uVar7 | uVar6;
    } while (uVar9 < 0x100);
  }
  return;
joined_r0x00018001c944:
  if (uVar9 < 0x100) {
    uVar8 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    uVar4 = (uint)LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
    if ((1 - (uVar4 >> 6) & 0xff) == 0) {
      uVar9 = uVar9 + 0x40;
      if (uVar9 == 0x100) goto LAB_18001c998;
      uVar7 = puVar2[uVar9 >> 6];
      uVar6 = 0;
      if (0x100 - uVar9 < 0x40) {
        uVar6 = 0xffffffffffffffff;
      }
      uVar6 = ~(uVar7 | uVar6);
      goto joined_r0x00018001c944;
    }
    uVar8 = -1L << ((ulonglong)(uVar4 + 1) & 0x3f);
    if (uVar4 == 0x3f) {
      uVar8 = 0;
    }
    uVar6 = uVar6 & uVar8;
    uVar7 = uVar7 & uVar8;
    iVar5 = uVar9 + uVar4;
  }
  else {
LAB_18001c998:
    iVar5 = -1;
  }
  if (iVar5 == -1) {
    iVar5 = iVar10;
  }
  if ((local_88.BaseAddress == (PVOID)0x0) &&
     (SVar3 = VirtualQuery(*(LPCVOID *)(param_1 + 0x60),&local_88,0x30), SVar3 == 0)) {
    return;
  }
  VirtualProtect((LPVOID)(*(longlong *)(param_1 + 0x60) + (ulonglong)(uint)(iVar10 << 0xf)),
                 ((ulonglong)(uint)(iVar5 - iVar10) & 0x1ffff) << 0xf,local_88.Protect | 0x100,
                 aDStack_90);
  if (0xff < uVar9) {
    return;
  }
  uVar8 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
  uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
  uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
  uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
  uVar4 = (uint)LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
  while ((1 - (uVar4 >> 6) & 0xff) == 0) {
    uVar1 = uVar9 + 0x40;
    if (uVar9 == 0xc0) {
      return;
    }
    uVar6 = 0;
    if (0xc0 - uVar9 < 0x40) {
      uVar6 = 0xffffffffffffffff;
    }
    if (0xff < uVar1) {
      return;
    }
    uVar7 = puVar2[uVar1 >> 6];
    uVar6 = ~(uVar7 | uVar6);
    uVar8 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
    uVar8 = (uVar8 & 0xcccccccccccccccc) >> 2 | (uVar8 & 0x3333333333333333) << 2;
    uVar8 = (uVar8 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar8 = (uVar8 & 0xff00ff00ff00ff00) >> 8 | (uVar8 & 0xff00ff00ff00ff) << 8;
    uVar8 = (uVar8 & 0xffff0000ffff0000) >> 0x10 | (uVar8 & 0xffff0000ffff) << 0x10;
    uVar9 = uVar1;
    uVar4 = (uint)LZCOUNT(uVar8 >> 0x20 | uVar8 << 0x20);
  }
  uVar8 = -1L << ((ulonglong)(uVar4 + 1) & 0x3f);
  if (uVar4 == 0x3f) {
    uVar8 = 0;
  }
  iVar10 = uVar9 + uVar4;
  uVar6 = uVar6 & uVar8;
  uVar7 = uVar7 & uVar8;
  if (iVar10 == -1) {
    return;
  }
  goto joined_r0x00018001c944;
}

