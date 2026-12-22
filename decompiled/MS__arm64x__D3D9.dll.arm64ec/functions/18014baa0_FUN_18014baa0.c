/*
 * FUN_18014baa0 at 18014baa0
 * undefined FUN_18014baa0(void)
 * Address ranges: 18014baa0-18014baf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18014baa0(longlong param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  uint local_150 [4];
  longlong local_140;
  int aiStack_138 [62];
  
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  local_150[0] = *(uint *)(param_1 + 0x10180);
  aiStack_138[0] = 0;
  aiStack_138[1] = 0;
  local_140 = 0;
  aiStack_138[4] = 0;
  aiStack_138[5] = 0;
  aiStack_138[2] = 0;
  aiStack_138[3] = 0;
  aiStack_138[8] = 0;
  aiStack_138[9] = 0;
  aiStack_138[6] = 0;
  aiStack_138[7] = 0;
  aiStack_138[0xc] = 0;
  aiStack_138[0xd] = 0;
  aiStack_138[10] = 0;
  aiStack_138[0xb] = 0;
  aiStack_138[0x10] = 0;
  aiStack_138[0x11] = 0;
  aiStack_138[0xe] = 0;
  aiStack_138[0xf] = 0;
  aiStack_138[0x14] = 0;
  aiStack_138[0x15] = 0;
  aiStack_138[0x12] = 0;
  aiStack_138[0x13] = 0;
  uVar5 = (local_150[0] & 0xaaaaaaaa) >> 1 | (local_150[0] & 0x55555555) << 1;
  uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
  uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
  uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
  lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
  aiStack_138[0x18] = 0;
  aiStack_138[0x19] = 0;
  aiStack_138[0x16] = 0;
  aiStack_138[0x17] = 0;
  aiStack_138[0x1c] = 0;
  aiStack_138[0x1d] = 0;
  aiStack_138[0x1a] = 0;
  aiStack_138[0x1b] = 0;
  uVar5 = (uint)lVar6;
  aiStack_138[0x20] = 0;
  aiStack_138[0x21] = 0;
  aiStack_138[0x1e] = 0;
  aiStack_138[0x1f] = 0;
  aiStack_138[0x24] = 0;
  aiStack_138[0x25] = 0;
  aiStack_138[0x22] = 0;
  aiStack_138[0x23] = 0;
  aiStack_138[0x28] = 0;
  aiStack_138[0x29] = 0;
  aiStack_138[0x26] = 0;
  aiStack_138[0x27] = 0;
  aiStack_138[0x2c] = 0;
  aiStack_138[0x2d] = 0;
  aiStack_138[0x2a] = 0;
  aiStack_138[0x2b] = 0;
  aiStack_138[0x30] = 0;
  aiStack_138[0x31] = 0;
  aiStack_138[0x2e] = 0;
  aiStack_138[0x2f] = 0;
  aiStack_138[0x34] = 0;
  aiStack_138[0x35] = 0;
  aiStack_138[0x32] = 0;
  aiStack_138[0x33] = 0;
  aiStack_138[0x38] = 0;
  aiStack_138[0x39] = 0;
  aiStack_138[0x36] = 0;
  aiStack_138[0x37] = 0;
  aiStack_138[0x3c] = 0;
  aiStack_138[0x3d] = 0;
  aiStack_138[0x3a] = 0;
  aiStack_138[0x3b] = 0;
  if ((1 - (uVar5 >> 5) & 0xff) != 0) {
    *(byte *)((longlong)local_150 + (longlong)((int)uVar5 >> 3)) =
         *(byte *)((longlong)local_150 + (longlong)((int)uVar5 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
    lVar7 = param_1 + 0xff38;
    while( true ) {
      if (*(longlong *)(lVar7 + lVar6 * 8) != 0) {
        (*(code *)puVar3)(0x18021e000);
        lVar4 = (*extraout_x11)();
        if (lVar4 != 0) {
          uVar1 = *(uint *)(param_1 + 0x102c + lVar6 * 4);
          (&local_140)[lVar6 * 2] = lVar4 + (ulonglong)uVar1;
          uVar5 = *(uint *)(*(longlong *)(lVar7 + lVar6 * 8) + 0x30);
          iVar10 = uVar5 - uVar1;
          if (uVar5 < uVar1) {
            iVar10 = 0;
          }
          aiStack_138[lVar6 * 4] = iVar10;
          aiStack_138[lVar6 * 4 + 1] = *(int *)(param_1 + 0xfe8 + lVar6 * 4);
        }
        lVar4 = *(longlong *)(lVar7 + lVar6 * 8);
        (*(code *)puVar3)(0x18021e000);
        (*extraout_x11_00)(lVar4 + 0x40,lVar6);
        uVar9 = *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78);
        lVar4 = *(longlong *)(lVar7 + lVar6 * 8);
        *(undefined8 *)(lVar4 + 0x18) =
             *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18);
        *(undefined8 *)(lVar4 + 0x20) = uVar9;
        lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
        FUN_180206518(*(undefined8 *)(*(longlong *)(param_1 + 0xf6d8) + 0x1b900),
                      *(undefined8 *)(lVar7 + lVar6 * 8),
                      *(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540),lVar4,
                      *(undefined8 *)(lVar4 + 0xb78));
        *(undefined8 *)(*(longlong *)(lVar7 + lVar6 * 8) + 0x28) = *(undefined8 *)(param_1 + 0xffd8)
        ;
        FUN_1801012d0(*(longlong *)(lVar7 + lVar6 * 8) + 0x38);
      }
      iVar10 = (int)lVar6;
      uVar5 = (local_150[0] & 0xaaaaaaaa) >> 1 | (local_150[0] & 0x55555555) << 1;
      uVar5 = (uVar5 & 0xcccccccc) >> 2 | (uVar5 & 0x33333333) << 2;
      uVar5 = (uVar5 & 0xf0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f) << 4;
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      lVar6 = LZCOUNT(uVar5 >> 0x10 | uVar5 << 0x10);
      uVar5 = (uint)lVar6;
      if ((1 - (uVar5 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_150 + (longlong)((int)uVar5 >> 3)) =
           *(byte *)((longlong)local_150 + (longlong)((int)uVar5 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
    }
    iVar11 = 0;
    uVar12 = 0;
    lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    uVar8 = 0;
    if (iVar10 != -1) {
      do {
        lVar7 = uVar8 * 0x10;
        if (((*(longlong *)(lVar7 + lVar6 + 0x268) != (&local_140)[uVar8 * 2]) ||
            (*(int *)(lVar6 + lVar7 + 0x270) != aiStack_138[uVar8 * 4])) ||
           (*(int *)(lVar6 + lVar7 + 0x274) != aiStack_138[uVar8 * 4 + 1])) {
          *(longlong *)(lVar7 + lVar6 + 0x268) = (&local_140)[uVar8 * 2];
          iVar2 = aiStack_138[uVar8 * 4 + 1];
          *(int *)(lVar6 + lVar7 + 0x270) = aiStack_138[uVar8 * 4];
          *(int *)(lVar6 + lVar7 + 0x274) = iVar2;
          if (iVar11 == 0) {
            iVar11 = 1;
            uVar12 = uVar8;
          }
          else {
            iVar11 = ((int)uVar8 - (int)uVar12) + 1;
          }
        }
        uVar5 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar5;
      } while (uVar5 < iVar10 + 1U);
      if (iVar11 != 0) {
        iVar10 = *(int *)(lVar6 + 0x67c);
        *(int *)(lVar6 + 0x67c) = iVar10 + 1;
        if (((iVar10 == 0) && (*(longlong *)(lVar6 + 0xb10) != 0)) &&
           (uVar5 = 0, *(int *)(lVar6 + 0xba8) != 0)) {
          do {
            (*(code *)puVar3)();
            (*extraout_x11_01)();
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(uint *)(lVar6 + 0xba8));
        }
        lVar7 = lVar6 + uVar12 * 0x10;
        uVar9 = (*(code *)puVar3)(0x18021e000);
        (*extraout_x11_02)(uVar9,uVar12,iVar11,lVar7 + 0x268);
        *(undefined1 *)(lVar6 + 0x674) = 1;
      }
    }
  }
  *(undefined1 *)(param_1 + 0xf68f) = 0;
  return;
}

