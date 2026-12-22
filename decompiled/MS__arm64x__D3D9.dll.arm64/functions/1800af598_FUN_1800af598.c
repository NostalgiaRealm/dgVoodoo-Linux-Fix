/*
 * FUN_1800af598 at 1800af598
 * undefined FUN_1800af598(void)
 * Address ranges: 1800af598-1800af8db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800af598(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  longlong *plVar11;
  uint *puVar12;
  uint *puVar13;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar5 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar5 == 0) {
      FUN_180003740();
    }
  }
  if (*(char *)(param_1 + -0x642c) != '\0') {
    uVar10 = 0x8876086c;
    goto LAB_1800af89c;
  }
  uVar9 = 0;
  if (*(uint *)(param_1 + -0x6438) != 0) {
    do {
      if (*(longlong *)(*(longlong *)(param_1 + -0x6440) + uVar9 * 8) == 0) {
        if ((int)uVar9 != -1) goto LAB_1800af6e4;
        goto LAB_1800af648;
      }
      uVar1 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + -0x6438));
  }
  uVar9 = 0xffffffff;
LAB_1800af648:
  plVar11 = (longlong *)(param_1 + -0x6440);
  puVar13 = (uint *)(param_1 + -0x6434);
  uVar1 = *puVar13;
  puVar12 = (uint *)(param_1 + -0x6438);
  if (*puVar12 == uVar1) {
    uVar2 = uVar1 << 1;
    if (uVar1 == 0) {
      uVar2 = 0x10;
    }
    lVar8 = CONCAT44(0,uVar2) << 3;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = CONCAT44(0,uVar2);
    if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
      lVar8 = -1;
    }
    lVar8 = thunk_FUN_1800ffaf8(lVar8);
    if (lVar8 != 0) {
      thunk_FUN_1800013f0(lVar8,*plVar11,(ulonglong)*puVar13 << 3);
      thunk_FUN_1800ffb38(*plVar11);
      *plVar11 = lVar8;
      *puVar13 = uVar2;
      goto LAB_1800af6c0;
    }
  }
  else {
LAB_1800af6c0:
    *(undefined8 *)(*plVar11 + (ulonglong)*(uint *)(param_1 + -0x6438) * 8) = 0;
    uVar9 = (ulonglong)*puVar12;
    *puVar12 = *puVar12 + 1;
  }
  iVar5 = (int)uVar9;
  if (iVar5 != -1) {
LAB_1800af6e4:
    iVar5 = (int)uVar9;
    puVar6 = (undefined4 *)FUN_1800ffaf8(0xad40);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *puVar6 = 0;
      *(undefined8 *)(puVar6 + 2) = 0;
      lVar8 = 0x10a;
      puVar7 = (undefined8 *)(puVar6 + 0x1de);
      do {
        puVar7[1] = 0;
        *puVar7 = 0;
        puVar7[3] = 0;
        puVar7[2] = 0;
        lVar8 = lVar8 + -1;
        puVar7[5] = 0;
        puVar7[4] = 0;
        puVar7[7] = 0;
        puVar7[6] = 0;
        *(undefined4 *)((longlong)puVar7 + 0x3c) = 0x3f800000;
        *(undefined4 *)(puVar7 + 5) = 0x3f800000;
        *(undefined4 *)((longlong)puVar7 + 0x14) = 0x3f800000;
        *(undefined4 *)puVar7 = 0x3f800000;
        puVar7 = puVar7 + 8;
      } while (lVar8 != 0);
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
    *(undefined4 **)(*(longlong *)(param_1 + -0x6440) + uVar9 * 8) = puVar6;
    lVar8 = *(longlong *)(*(longlong *)(param_1 + -0x6440) + uVar9 * 8);
    if (lVar8 == 0) {
      iVar5 = -1;
    }
    else {
      func_0x00018021cd00(lVar8,0,0xad40);
    }
  }
  *(int *)(param_1 + -0x6430) = iVar5;
  if (iVar5 == -1) {
    uVar10 = 0x8007000e;
  }
  else {
    *(char *)(param_1 + -0x642c) = '\x01';
    func_0x00018021cd00(param_1 + -0x658,0,0x400);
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
    uVar10 = 0;
    *(undefined8 *)(param_1 + 0x290) = 0;
    *(undefined8 *)(param_1 + 0x288) = 0;
  }
LAB_1800af89c:
  if (bVar4) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar10;
}

