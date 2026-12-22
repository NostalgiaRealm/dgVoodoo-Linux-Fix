/*
 * FUN_1800549e8 at 1800549e8
 * longlong __cdecl FUN_1800549e8(longlong param_1, uint param_2)
 * Address ranges: 1800549e8-180054c5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800549e8(longlong param_1,uint param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  LPVOID pvVar13;
  ulonglong uVar14;
  LPVOID local_80 [2];
  LPVOID local_70;
  ulonglong uStack_68;
  undefined1 *local_60;
  undefined1 *local_58;
  uint local_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar8 = *(uint *)(param_1 + 0x2c);
  if (uVar8 < param_2 << 1) {
    iVar7 = 2;
    if (param_2 <= uVar8 * 3) {
      iVar7 = 3;
    }
    uVar8 = iVar7 * param_2;
  }
  uVar9 = *(uint *)(param_1 + 0x28);
  uVar8 = (uVar9 + uVar8) - 1 & -uVar9;
  uVar14 = (ulonglong)uVar8;
  if ((*(uint *)(param_1 + 0x30) != 0) &&
     (*(uint *)(param_1 + 0x30) < *(int *)(param_1 + 0x34) + uVar8)) {
    return 0;
  }
  uStack_68 = uVar14;
  if (uVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x180054a5c);
    (*pcVar4)();
  }
  uVar3 = 0;
  if (uVar9 != 0) {
    uVar3 = uVar8 / uVar9;
  }
  lVar10 = -1L << ((ulonglong)uVar3 & 0x3f);
  if ((uVar3 & 0x3f) == 0) {
    lVar10 = 0;
  }
  uVar3 = uVar3 + 0x3f;
  uVar9 = uVar3 >> 6;
  uVar12 = (uVar3 & 0xffffffc0) >> 3;
  lVar11 = -1L << ((ulonglong)uVar9 & 0x3f);
  if ((uVar9 & 0x3f) == 0) {
    lVar11 = 0;
  }
  uVar2 = uVar9 + 0x3f >> 3 & 0x1ffffff8;
  puVar5 = (undefined1 *)thunk_FUN_18005fc60((ulonglong)uVar12);
  local_60 = puVar5;
  puVar6 = (undefined1 *)thunk_FUN_18005fc60((ulonglong)uVar2);
  uStack_48 = 0;
  local_58 = puVar6;
  local_50 = uVar12;
  uStack_4c = uVar2;
  if ((puVar5 == (undefined1 *)0x0) || (puVar6 == (undefined1 *)0x0)) goto LAB_180054c30;
  FUN_180060838(puVar5,0,(ulonglong)uVar12);
  FUN_180060838(puVar6,0,(ulonglong)uVar2);
  *(longlong *)(puVar5 + (ulonglong)(uVar3 >> 6) * 8 + -8) = lVar10;
  *(longlong *)(puVar6 + (ulonglong)(uVar9 + 0x3f >> 6) * 8 + -8) = lVar11;
  local_70 = (LPVOID)thunk_FUN_18005fc60(uVar14);
  if (local_70 == (LPVOID)0x0) goto LAB_180054c30;
  uVar3 = *(uint *)(param_1 + 0x48);
  uVar9 = 0;
  uVar14 = 0;
  local_80[0] = local_70;
  if (uVar3 == 0) {
LAB_180054b90:
    FUN_180055200((longlong *)(param_1 + 0x38),(uint)uVar14,local_70,local_80,&local_70);
    puVar5 = local_60;
    puVar6 = local_58;
  }
  else {
    uVar12 = uVar3;
    do {
      uVar2 = uVar12 + uVar9 >> 1;
      uVar14 = (ulonglong)uVar2;
      pvVar13 = *(LPVOID *)(*(longlong *)(param_1 + 0x40) + uVar14 * 0x40);
      if (pvVar13 <= local_70) {
        if (local_70 <= pvVar13) break;
        uVar9 = uVar2 + 1;
        uVar14 = (ulonglong)uVar9;
        uVar2 = uVar12;
      }
      uVar12 = uVar2;
    } while (uVar12 != uVar9);
    if (((uint)uVar14 == uVar3) ||
       (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar14 * 0x40),
       (LPVOID)*puVar1 != local_70)) goto LAB_180054b90;
    puVar1[3] = uStack_68;
    puVar1[2] = (ulonglong)local_70;
    puVar1[5] = (ulonglong)local_58;
    puVar1[4] = (ulonglong)local_60;
    puVar1[7] = CONCAT44(uStack_44,uStack_48);
    puVar1[6] = CONCAT44(uStack_4c,local_50);
  }
  uVar3 = *(uint *)(param_1 + 0x48);
  uVar9 = 0;
  if (uVar3 != 0) {
    lVar10 = *(longlong *)(param_1 + 0x40);
    uVar12 = uVar3;
    do {
      uVar2 = uVar12 + uVar9 >> 1;
      uVar14 = (ulonglong)uVar2;
      pvVar13 = *(LPVOID *)(lVar10 + uVar14 * 0x40);
      if (pvVar13 <= local_80[0]) {
        if (local_80[0] <= pvVar13) break;
        uVar9 = uVar2 + 1;
        uVar14 = (ulonglong)uVar9;
        uVar2 = uVar12;
      }
      uVar12 = uVar2;
    } while (uVar12 != uVar9);
    if ((((uint)uVar14 != uVar3) && (*(LPVOID *)(lVar10 + uVar14 * 0x40) == local_80[0])) &&
       (lVar10 = lVar10 + (uVar14 * 0x40 | 0x10), lVar10 != 0)) {
      *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + uVar8;
      return lVar10;
    }
  }
  thunk_FUN_18005fca0(local_70);
LAB_180054c30:
  thunk_FUN_18005fca0(puVar5);
  thunk_FUN_18005fca0(puVar6);
  return 0;
}

