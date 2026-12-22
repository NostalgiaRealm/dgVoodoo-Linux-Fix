/*
 * FUN_18003fa30 at 18003fa30
 * undefined FUN_18003fa30(void)
 * Address ranges: 18003fa30-18003fa83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003fa30(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  uint local_140 [4];
  longlong local_130;
  int aiStack_128 [62];
  
  local_140[0] = *(uint *)(param_1 + 0x10180);
  aiStack_128[0] = 0;
  aiStack_128[1] = 0;
  local_130 = 0;
  aiStack_128[4] = 0;
  aiStack_128[5] = 0;
  aiStack_128[2] = 0;
  aiStack_128[3] = 0;
  aiStack_128[8] = 0;
  aiStack_128[9] = 0;
  aiStack_128[6] = 0;
  aiStack_128[7] = 0;
  aiStack_128[0xc] = 0;
  aiStack_128[0xd] = 0;
  aiStack_128[10] = 0;
  aiStack_128[0xb] = 0;
  aiStack_128[0x10] = 0;
  aiStack_128[0x11] = 0;
  aiStack_128[0xe] = 0;
  aiStack_128[0xf] = 0;
  aiStack_128[0x14] = 0;
  aiStack_128[0x15] = 0;
  aiStack_128[0x12] = 0;
  aiStack_128[0x13] = 0;
  uVar7 = (local_140[0] & 0xaaaaaaaa) >> 1 | (local_140[0] & 0x55555555) << 1;
  uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
  uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
  uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  lVar8 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
  aiStack_128[0x18] = 0;
  aiStack_128[0x19] = 0;
  aiStack_128[0x16] = 0;
  aiStack_128[0x17] = 0;
  aiStack_128[0x1c] = 0;
  aiStack_128[0x1d] = 0;
  aiStack_128[0x1a] = 0;
  aiStack_128[0x1b] = 0;
  uVar7 = (uint)lVar8;
  aiStack_128[0x20] = 0;
  aiStack_128[0x21] = 0;
  aiStack_128[0x1e] = 0;
  aiStack_128[0x1f] = 0;
  aiStack_128[0x24] = 0;
  aiStack_128[0x25] = 0;
  aiStack_128[0x22] = 0;
  aiStack_128[0x23] = 0;
  aiStack_128[0x28] = 0;
  aiStack_128[0x29] = 0;
  aiStack_128[0x26] = 0;
  aiStack_128[0x27] = 0;
  aiStack_128[0x2c] = 0;
  aiStack_128[0x2d] = 0;
  aiStack_128[0x2a] = 0;
  aiStack_128[0x2b] = 0;
  aiStack_128[0x30] = 0;
  aiStack_128[0x31] = 0;
  aiStack_128[0x2e] = 0;
  aiStack_128[0x2f] = 0;
  aiStack_128[0x34] = 0;
  aiStack_128[0x35] = 0;
  aiStack_128[0x32] = 0;
  aiStack_128[0x33] = 0;
  aiStack_128[0x38] = 0;
  aiStack_128[0x39] = 0;
  aiStack_128[0x36] = 0;
  aiStack_128[0x37] = 0;
  aiStack_128[0x3c] = 0;
  aiStack_128[0x3d] = 0;
  aiStack_128[0x3a] = 0;
  aiStack_128[0x3b] = 0;
  if ((1 - (uVar7 >> 5) & 0xff) != 0) {
    *(byte *)((longlong)local_140 + (longlong)((int)uVar7 >> 3)) =
         *(byte *)((longlong)local_140 + (longlong)((int)uVar7 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    lVar1 = param_1 + 0xff38;
    while( true ) {
      plVar5 = *(longlong **)(lVar1 + lVar8 * 8);
      if (plVar5 != (longlong *)0x0) {
        lVar6 = (**(code **)(*plVar5 + 8))();
        if (lVar6 != 0) {
          uVar2 = *(uint *)(param_1 + 0x102c + lVar8 * 4);
          (&local_130)[lVar8 * 2] = lVar6 + (ulonglong)uVar2;
          uVar7 = *(uint *)(*(longlong *)(lVar1 + lVar8 * 8) + 0x30);
          iVar11 = uVar7 - uVar2;
          if (uVar7 < uVar2) {
            iVar11 = 0;
          }
          aiStack_128[lVar8 * 4] = iVar11;
          aiStack_128[lVar8 * 4 + 1] = *(int *)(param_1 + 0xfe8 + lVar8 * 4);
        }
        lVar6 = *(longlong *)(lVar1 + lVar8 * 8);
        (**(code **)(*(longlong *)(lVar6 + 0x40) + 0x10))(lVar6 + 0x40,lVar8);
        uVar10 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78);
        lVar6 = *(longlong *)(lVar1 + lVar8 * 8);
        *(undefined8 *)(lVar6 + 0x18) =
             *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18);
        *(undefined8 *)(lVar6 + 0x20) = uVar10;
        lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        FUN_1800ed130(*(undefined8 *)(*(longlong *)(param_1 + 0xf6d8) + 0x1b900),
                      *(undefined8 *)(lVar1 + lVar8 * 8),
                      *(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540),lVar6,
                      *(undefined8 *)(lVar6 + 0xb78));
        *(undefined8 *)(*(longlong *)(lVar1 + lVar8 * 8) + 0x28) = *(undefined8 *)(param_1 + 0xffd8)
        ;
        FUN_180001320(*(longlong *)(lVar1 + lVar8 * 8) + 0x38);
      }
      iVar11 = (int)lVar8;
      uVar7 = (local_140[0] & 0xaaaaaaaa) >> 1 | (local_140[0] & 0x55555555) << 1;
      uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      lVar8 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
      uVar7 = (uint)lVar8;
      if ((1 - (uVar7 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_140 + (longlong)((int)uVar7 >> 3)) =
           *(byte *)((longlong)local_140 + (longlong)((int)uVar7 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    }
    iVar12 = 0;
    uVar13 = 0;
    lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    uVar9 = 0;
    if (iVar11 != -1) {
      do {
        lVar1 = uVar9 * 0x10;
        if (((*(longlong *)(lVar1 + lVar8 + 0x268) != (&local_130)[uVar9 * 2]) ||
            (*(int *)(lVar8 + lVar1 + 0x270) != aiStack_128[uVar9 * 4])) ||
           (*(int *)(lVar8 + lVar1 + 0x274) != aiStack_128[uVar9 * 4 + 1])) {
          iVar3 = aiStack_128[uVar9 * 4];
          *(longlong *)(lVar1 + lVar8 + 0x268) = (&local_130)[uVar9 * 2];
          iVar4 = aiStack_128[uVar9 * 4 + 1];
          *(int *)(lVar8 + lVar1 + 0x270) = iVar3;
          *(int *)(lVar8 + lVar1 + 0x274) = iVar4;
          if (iVar12 == 0) {
            iVar12 = 1;
            uVar13 = uVar9;
          }
          else {
            iVar12 = ((int)uVar9 - (int)uVar13) + 1;
          }
        }
        uVar7 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar7;
      } while (uVar7 < iVar11 + 1U);
      if (iVar12 != 0) {
        iVar11 = *(int *)(lVar8 + 0x67c);
        *(int *)(lVar8 + 0x67c) = iVar11 + 1;
        if (((iVar11 == 0) && (*(longlong *)(lVar8 + 0xb10) != 0)) &&
           (uVar9 = 0, *(int *)(lVar8 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar8 + 0xba0) + uVar9 * 8))();
            uVar7 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar7;
          } while (uVar7 < *(uint *)(lVar8 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar8 + 0x688) + 0x160))
                  (*(longlong **)(lVar8 + 0x688),uVar13,iVar12,lVar8 + uVar13 * 0x10 + 0x268);
        *(undefined1 *)(lVar8 + 0x674) = 1;
      }
    }
  }
  *(undefined1 *)(param_1 + 0xf68f) = 0;
  return;
}

