/*
 * FUN_1800e8fe8 at 1800e8fe8
 * undefined8 __fastcall FUN_1800e8fe8(longlong * param_1, ulonglong * param_2)
 * Address ranges: 1800e8fe8-1800e90d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800e8fe8(longlong *param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  LPVOID pvVar6;
  undefined8 uVar7;
  ulonglong in_RAX;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar10 = *(uint *)((longlong)param_1 + 0xc);
  uVar12 = 0;
  if (uVar10 != 0) {
    uVar3 = *param_2;
    lVar4 = *param_1;
    uVar11 = uVar10;
    do {
      uVar9 = uVar11 + uVar12 >> 1;
      uVar8 = (ulonglong)uVar9;
      uVar5 = *(ulonglong *)(lVar4 + uVar8 * 0x18);
      if (uVar5 <= uVar3) {
        if (uVar3 <= uVar5) break;
        uVar12 = uVar9 + 1;
        uVar8 = (ulonglong)uVar12;
        uVar9 = uVar11;
      }
      uVar11 = uVar9;
    } while (uVar11 != uVar12);
    uVar12 = (uint)uVar8;
    if ((uVar12 != uVar10) && (in_RAX = uVar8, *(ulonglong *)(lVar4 + uVar8 * 0x18) == uVar3)) {
      pvVar6 = *(LPVOID *)(lVar4 + 0x10 + uVar8 * 0x18);
      if (pvVar6 != (LPVOID)0x0) {
        FUN_1800f9cf0(*(LPVOID *)((longlong)pvVar6 + 8));
        *(undefined8 *)((longlong)pvVar6 + 8) = 0;
        *(undefined8 *)((longlong)pvVar6 + 0x10) = 0;
        *(undefined8 *)((longlong)pvVar6 + 0x18) = 0;
        uVar8 = FUN_1800f9cf0(pvVar6);
      }
      while( true ) {
        uVar10 = uVar12 + 1;
        if (*(uint *)((longlong)param_1 + 0xc) <= uVar10) break;
        lVar4 = *param_1;
        uVar8 = (ulonglong)uVar12;
        puVar1 = (undefined8 *)(lVar4 + (ulonglong)uVar10 * 0x18);
        uVar7 = puVar1[1];
        puVar2 = (undefined8 *)(lVar4 + uVar8 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar7;
        *(undefined8 *)(lVar4 + 0x10 + uVar8 * 0x18) =
             *(undefined8 *)(lVar4 + 0x10 + (ulonglong)uVar10 * 0x18);
        uVar12 = uVar10;
      }
      *(uint *)((longlong)param_1 + 0xc) = *(uint *)((longlong)param_1 + 0xc) - 1;
      return CONCAT71((int7)(uVar8 >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

