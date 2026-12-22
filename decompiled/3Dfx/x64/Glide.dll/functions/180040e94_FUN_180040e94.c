/*
 * FUN_180040e94 at 180040e94
 * undefined8 __fastcall FUN_180040e94(longlong * param_1, ulonglong * param_2)
 * Address ranges: 180040e94-180040f5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180040e94(longlong *param_1,ulonglong *param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulonglong in_RAX;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar9 = *(uint *)((longlong)param_1 + 0xc);
  uVar11 = 0;
  if (uVar9 != 0) {
    uVar2 = *param_2;
    lVar3 = *param_1;
    uVar10 = uVar9;
    do {
      uVar8 = uVar10 + uVar11 >> 1;
      uVar7 = (ulonglong)uVar8;
      uVar4 = *(ulonglong *)(lVar3 + uVar7 * 0x18);
      if (uVar4 <= uVar2) {
        if (uVar2 <= uVar4) break;
        uVar11 = uVar8 + 1;
        uVar7 = (ulonglong)uVar11;
        uVar8 = uVar10;
      }
      uVar10 = uVar8;
    } while (uVar10 != uVar11);
    uVar11 = (uint)uVar7;
    if ((uVar11 != uVar9) && (in_RAX = uVar7, *(ulonglong *)(lVar3 + uVar7 * 0x18) == uVar2)) {
      puVar5 = *(undefined8 **)(lVar3 + 0x10 + uVar7 * 0x18);
      if (puVar5 != (undefined8 *)0x0) {
        FUN_18005c7e8((LPVOID)*puVar5);
        uVar7 = FUN_18005c7e8(puVar5);
      }
      while( true ) {
        uVar9 = uVar11 + 1;
        if (*(uint *)((longlong)param_1 + 0xc) <= uVar9) break;
        lVar3 = *param_1;
        uVar7 = (ulonglong)uVar11;
        puVar5 = (undefined8 *)(lVar3 + (ulonglong)uVar9 * 0x18);
        uVar6 = puVar5[1];
        puVar1 = (undefined8 *)(lVar3 + uVar7 * 0x18);
        *puVar1 = *puVar5;
        puVar1[1] = uVar6;
        *(undefined8 *)(lVar3 + 0x10 + uVar7 * 0x18) =
             *(undefined8 *)(lVar3 + 0x10 + (ulonglong)uVar9 * 0x18);
        uVar11 = uVar9;
      }
      *(uint *)((longlong)param_1 + 0xc) = *(uint *)((longlong)param_1 + 0xc) - 1;
      return CONCAT71((int7)(uVar7 >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

