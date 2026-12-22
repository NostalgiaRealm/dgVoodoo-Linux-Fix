/*
 * FUN_1800bc734 at 1800bc734
 * undefined8 __fastcall FUN_1800bc734(longlong param_1, ulonglong param_2, undefined4 * param_3)
 * Address ranges: 1800bc734-1800bc8db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800bc734(longlong param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  uint uVar6;
  BOOL BVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint local_res10 [6];
  
  uVar9 = param_2 & 0xffffffff;
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
    bVar5 = false;
  }
  else {
    bVar5 = true;
    BVar7 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar7 == 0) {
      FUN_1800045fc(0);
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar2 = *(uint *)(param_1 + -0x6510);
    uVar12 = 0;
    if (uVar2 != 0) {
      lVar3 = *(longlong *)(param_1 + -0x6518);
      uVar13 = uVar2;
      do {
        uVar8 = uVar13 + uVar12 >> 1;
        uVar4 = *(ulonglong *)(lVar3 + (ulonglong)uVar8 * 0x78);
        uVar6 = uVar8;
        if (uVar4 <= uVar9) {
          if (uVar9 <= uVar4) break;
          uVar12 = uVar8 + 1;
          uVar6 = uVar13;
          uVar8 = uVar12;
        }
        uVar13 = uVar6;
      } while (uVar13 != uVar12);
      if ((uVar8 != uVar2) &&
         (lVar11 = (ulonglong)uVar8 * 0x78, *(ulonglong *)(lVar11 + lVar3) == uVar9)) {
        uVar10 = 0x8876086c;
        puVar14 = (undefined4 *)(lVar3 + 0xc + lVar11);
        if (puVar14 != (undefined4 *)0x0) {
          FUN_1800f86e0(local_res10);
          *param_3 = *puVar14;
          puVar1 = (undefined8 *)(lVar11 + 0x10 + lVar3);
          uVar10 = puVar1[1];
          *(undefined8 *)(param_3 + 1) = *puVar1;
          *(undefined8 *)(param_3 + 3) = uVar10;
          puVar1 = (undefined8 *)(lVar11 + 0x20 + lVar3);
          uVar10 = puVar1[1];
          *(undefined8 *)(param_3 + 5) = *puVar1;
          *(undefined8 *)(param_3 + 7) = uVar10;
          puVar1 = (undefined8 *)(lVar11 + 0x30 + lVar3);
          uVar10 = puVar1[1];
          *(undefined8 *)(param_3 + 9) = *puVar1;
          *(undefined8 *)(param_3 + 0xb) = uVar10;
          *(undefined8 *)(param_3 + 0xd) = *(undefined8 *)(lVar11 + 0x40 + lVar3);
          param_3[0xf] = *(undefined4 *)(lVar11 + 0x48 + lVar3);
          *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(lVar11 + 0x4c + lVar3);
          param_3[0x12] = *(undefined4 *)(lVar11 + 0x54 + lVar3);
          param_3[0x13] = *(undefined4 *)(lVar11 + 0x58 + lVar3);
          param_3[0x14] = *(undefined4 *)(lVar11 + 0x5c + lVar3);
          param_3[0x15] = *(undefined4 *)(lVar11 + 0x60 + lVar3);
          param_3[0x16] = *(undefined4 *)(lVar11 + 100 + lVar3);
          param_3[0x17] = *(undefined4 *)(lVar11 + 0x68 + lVar3);
          param_3[0x18] = *(undefined4 *)(lVar11 + 0x6c + lVar3);
          param_3[0x19] = *(undefined4 *)(lVar11 + 0x70 + lVar3);
          FUN_1800f871c();
          uVar10 = 0;
        }
        goto LAB_1800bc8b2;
      }
    }
  }
  uVar10 = 0x8876086c;
LAB_1800bc8b2:
  if (bVar5) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar10;
}

