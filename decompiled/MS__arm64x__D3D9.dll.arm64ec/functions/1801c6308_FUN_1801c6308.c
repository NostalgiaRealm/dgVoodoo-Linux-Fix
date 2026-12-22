/*
 * FUN_1801c6308 at 1801c6308
 * undefined FUN_1801c6308(void)
 * Address ranges: 1801c6308-1801c642f;1801c6448-1801c665f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c6308(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  uint *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar5 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar5 == 0) {
      FUN_180105a30();
    }
  }
  if (*(char *)(param_1 + -0x642c) == '\0') {
    uVar10 = 0;
    if (*(uint *)(param_1 + -0x6438) != 0) {
      do {
        if (*(longlong *)(*(longlong *)(param_1 + -0x6440) + uVar10 * 8) == 0) {
          if ((int)uVar10 != -1) goto LAB_1801c6470;
          goto LAB_1801c63b4;
        }
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + -0x6438));
    }
    uVar10 = 0xffffffff;
LAB_1801c63b4:
    uVar1 = *(uint *)(param_1 + -0x6434);
    puVar8 = (uint *)(param_1 + -0x6438);
    if (*puVar8 == uVar1) {
      uVar2 = uVar1 << 1;
      if (uVar1 == 0) {
        uVar2 = 0x10;
      }
      lVar9 = CONCAT44(0,uVar2) << 3;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = CONCAT44(0,uVar2);
      if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
        lVar9 = -1;
      }
      lVar9 = FUN_18021c090(lVar9);
      if (lVar9 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar9,*(longlong *)(param_1 + -0x6440),
                            (ulonglong)*(uint *)(param_1 + -0x6434) << 3);
      }
    }
    else {
      *(undefined8 *)
       (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6438) * 8) = 0;
      uVar10 = (ulonglong)*puVar8;
      *puVar8 = *puVar8 + 1;
    }
    iVar5 = (int)uVar10;
    if (iVar5 != -1) {
LAB_1801c6470:
      iVar5 = (int)uVar10;
      puVar6 = (undefined4 *)FUN_18021c090(0xad40);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        *puVar6 = 0;
        *(undefined8 *)(puVar6 + 2) = 0;
        lVar9 = 0x10a;
        puVar7 = (undefined8 *)(puVar6 + 0x1de);
        do {
          puVar7[1] = 0;
          *puVar7 = 0;
          puVar7[3] = 0;
          puVar7[2] = 0;
          lVar9 = lVar9 + -1;
          puVar7[5] = 0;
          puVar7[4] = 0;
          puVar7[7] = 0;
          puVar7[6] = 0;
          *(undefined4 *)((longlong)puVar7 + 0x3c) = 0x3f800000;
          *(undefined4 *)(puVar7 + 5) = 0x3f800000;
          *(undefined4 *)((longlong)puVar7 + 0x14) = 0x3f800000;
          *(undefined4 *)puVar7 = 0x3f800000;
          puVar7 = puVar7 + 8;
        } while (lVar9 != 0);
        *(undefined8 *)(puVar6 + 0x12b2) = 0;
        *(undefined8 *)(puVar6 + 0x12ae) = 0;
        *(undefined8 *)(puVar6 + 0x12b0) = 0;
        *(undefined8 *)(puVar6 + 0x2b1c) = 0;
        *(undefined8 *)(puVar6 + 0x2b1a) = 0;
        *(undefined8 *)(puVar6 + 0x2b20) = 0;
        *(undefined8 *)(puVar6 + 0x2b1e) = 0;
        *(undefined8 *)(puVar6 + 0x2b24) = 0;
        *(undefined8 *)(puVar6 + 0x2b22) = 0;
        *(undefined8 *)(puVar6 + 0x2b28) = 0;
        *(undefined8 *)(puVar6 + 0x2b26) = 0;
        *(undefined8 *)(puVar6 + 0x2b2a) = 0;
        *(undefined8 *)(puVar6 + 0x2b2e) = 0;
        *(undefined8 *)(puVar6 + 0x2b2c) = 0;
        *(undefined8 *)(puVar6 + 0x2b32) = 0;
        *(undefined8 *)(puVar6 + 0x2b30) = 0;
        *(undefined8 *)(puVar6 + 0x2b34) = 0;
        *(undefined8 *)(puVar6 + 0x2b36) = 0;
        *(undefined8 *)(puVar6 + 0x2b38) = 0;
        *(undefined2 *)(puVar6 + 0x2b3a) = 0;
        *(undefined8 *)(puVar6 + 0x2b3c) = 0;
        puVar6[0x2b3e] = 0;
        *(undefined2 *)(puVar6 + 0x2b3f) = 0;
        *(undefined1 *)((longlong)puVar6 + 0xacfe) = 0;
        *(undefined8 *)(puVar6 + 0x2b42) = 0;
        *(undefined8 *)(puVar6 + 0x2b40) = 0;
        *(undefined8 *)(puVar6 + 0x2b46) = 0;
        *(undefined8 *)(puVar6 + 0x2b44) = 0;
        *(undefined8 *)(puVar6 + 0x2b4a) = 0;
        *(undefined8 *)(puVar6 + 0x2b48) = 0;
        *(undefined8 *)(puVar6 + 0x2b4c) = 0;
        *(undefined8 *)(puVar6 + 0x2b4e) = 0;
        *(undefined8 *)(puVar6 + 0x13dc) = 0;
        *(undefined8 *)(puVar6 + 0x13da) = 0;
        *(undefined8 *)(puVar6 + 0x13e0) = 0;
        *(undefined8 *)(puVar6 + 0x13de) = 0;
        *(undefined8 *)(puVar6 + 0x13e4) = 0;
        *(undefined8 *)(puVar6 + 0x13e2) = 0;
        *(undefined8 *)(puVar6 + 0x13e8) = 0;
        *(undefined8 *)(puVar6 + 0x13e6) = 0;
      }
      *(undefined4 **)(*(longlong *)(param_1 + -0x6440) + uVar10 * 8) = puVar6;
      lVar9 = *(longlong *)(*(longlong *)(param_1 + -0x6440) + uVar10 * 8);
      if (lVar9 == 0) {
        iVar5 = -1;
      }
      else {
        FUN_18021cd00(lVar9,0,0xad40);
      }
    }
    *(int *)(param_1 + -0x6430) = iVar5;
    if (iVar5 == -1) {
      uVar11 = 0x8007000e;
    }
    else {
      *(char *)(param_1 + -0x642c) = '\x01';
      FUN_18021cd00(param_1 + -0x658,0,0x400);
      *(undefined8 *)(param_1 + -0x250) = 0;
      *(undefined8 *)(param_1 + -600) = 0;
      *(undefined8 *)(param_1 + -0x240) = 0;
      *(undefined8 *)(param_1 + -0x248) = 0;
      *(undefined8 *)(param_1 + -0x230) = 0;
      *(undefined8 *)(param_1 + -0x238) = 0;
      *(undefined8 *)(param_1 + -0x220) = 0;
      *(undefined8 *)(param_1 + -0x228) = 0;
      *(undefined8 *)(param_1 + -0x210) = 0;
      *(undefined8 *)(param_1 + -0x218) = 0;
      *(undefined8 *)(param_1 + -0x200) = 0;
      *(undefined8 *)(param_1 + -0x208) = 0;
      *(undefined8 *)(param_1 + -0x1f0) = 0;
      *(undefined8 *)(param_1 + -0x1f8) = 0;
      *(undefined8 *)(param_1 + -0x1e0) = 0;
      *(undefined8 *)(param_1 + -0x1e8) = 0;
      *(undefined8 *)(param_1 + -0x1d0) = 0;
      *(undefined8 *)(param_1 + -0x1d8) = 0;
      *(undefined8 *)(param_1 + -0x1c0) = 0;
      *(undefined8 *)(param_1 + -0x1c8) = 0;
      *(undefined8 *)(param_1 + -0x1b0) = 0;
      *(undefined8 *)(param_1 + -0x1b8) = 0;
      *(undefined8 *)(param_1 + -0x1a0) = 0;
      *(undefined8 *)(param_1 + -0x1a8) = 0;
      *(undefined8 *)(param_1 + -400) = 0;
      *(undefined8 *)(param_1 + -0x198) = 0;
      *(undefined8 *)(param_1 + -0x180) = 0;
      *(undefined8 *)(param_1 + -0x188) = 0;
      *(undefined8 *)(param_1 + 0x260) = 0;
      *(undefined8 *)(param_1 + 600) = 0;
      *(undefined8 *)(param_1 + 0x270) = 0;
      *(undefined8 *)(param_1 + 0x268) = 0;
      *(undefined8 *)(param_1 + 0x280) = 0;
      *(undefined8 *)(param_1 + 0x278) = 0;
      uVar11 = 0;
      *(undefined8 *)(param_1 + 0x290) = 0;
      *(undefined8 *)(param_1 + 0x288) = 0;
    }
  }
  else {
    uVar11 = 0x8876086c;
  }
  if (bVar4) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar11;
}

