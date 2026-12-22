/*
 * FUN_18010cd18 at 18010cd18
 * undefined FUN_18010cd18(void)
 * Address ranges: 18010cd18-18010cdf3;18010ce04-18010ce37;18010ce3c-18010cfbb;18010cfc8-18010cff3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

longlong FUN_18010cd18(longlong *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  uint local_2a0 [5];
  undefined4 local_28c;
  char acStack_28b [3];
  undefined2 local_288;
  undefined4 local_264;
  undefined2 local_260;
  undefined2 local_25c;
  undefined1 local_25a;
  undefined1 local_259;
  undefined2 local_258;
  char acStack_254 [456];
  undefined1 local_8c [76];
  
  uVar1 = *param_2;
  uVar12 = (ulonglong)uVar1;
  uVar2 = *(uint *)((longlong)param_1 + 0xc);
  uVar7 = 0;
  uVar11 = 0;
  if (uVar2 != 0) {
    uVar8 = uVar2;
    do {
      uVar11 = uVar8 + uVar7 >> 1;
      uVar10 = *(ulonglong *)(*param_1 + (ulonglong)uVar11 * 0x260);
      uVar6 = uVar11;
      if (uVar10 <= uVar12) {
        if (uVar12 <= uVar10) break;
        uVar7 = uVar11 + 1;
        uVar11 = uVar7;
        uVar6 = uVar8;
      }
      uVar8 = uVar6;
    } while (uVar8 != uVar7);
  }
  if ((uVar11 != uVar2) && (*(ulonglong *)(*param_1 + (ulonglong)uVar11 * 0x260) == uVar12)) {
    return ((ulonglong)uVar11 * 0x260 | 0xc) + *param_1;
  }
  if (uVar2 == *(uint *)(param_1 + 1)) {
    uVar10 = CONCAT44(0,*(uint *)(param_1 + 1) << 1);
    lVar9 = uVar10 * 0x260;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar10;
    if (SUB168(auVar5 * ZEXT816(0x260),8) != 0) {
      lVar9 = -1;
    }
    lVar9 = FUN_18021c090(lVar9);
    if (lVar9 != 0) {
      if ((int)param_1[1] != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar9,*param_1,0x260);
      }
      FUN_18021c0c0(*param_1);
      *param_1 = lVar9;
      *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    }
  }
  uVar7 = *(uint *)((longlong)param_1 + 0xc);
  lVar9 = *param_1;
  if (uVar11 < uVar7) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(lVar9 + (ulonglong)uVar7 * 0x260,lVar9 + (ulonglong)(uVar7 - 1) * 0x260,
                        0x260);
  }
  lVar13 = (ulonglong)uVar11 * 0x260;
  *(ulonglong *)(lVar9 + lVar13) = uVar12;
  *(uint *)(lVar13 + *param_1 + 8) = uVar1;
  FUN_18018f8a0(local_2a0);
  local_28c = 0x100400;
  local_288 = 3;
  local_2a0[0] = uVar1;
  local_2a0[3] = 0x10;
  local_2a0[4] = 1;
  lVar9 = 1;
  local_2a0[1] = 0;
  local_2a0[2] = 1;
  local_8c[0] = 0;
  if ((uVar1 >> 1 & 1) != 0) {
    local_260 = 4;
    local_264 = 0x4040400;
    local_8c[1] = 5;
    local_2a0[2] = 2;
    local_2a0[3] = 0x14;
    lVar9 = 2;
  }
  if ((uVar1 >> 2 & 1) != 0) {
    local_25a = 4;
    local_25c = 0x400;
    local_258 = 4;
    local_259 = (char)(local_2a0[3] >> 2);
    local_8c[lVar9] = 6;
    local_2a0[2] = local_2a0[2] + 1;
    local_2a0[3] = local_2a0[3] + 4;
  }
  uVar7 = 0;
  do {
    if ((8 << (ulonglong)(uVar7 & 0x1f) & uVar1) != 0) {
      local_2b0 = 0x100000000;
      uStack_2a8 = 0x300000002;
      uVar2 = uVar1 >> (ulonglong)((uVar7 + 9) * 2 & 0x1f) & 3;
      uVar12 = (ulonglong)(uVar7 + 7);
      lVar9 = uVar12 * 8;
      cVar4 = (char)uVar2 + '\x01';
      *(undefined1 *)(&stack0xfffffffffffffd74 + uVar12 * 2) = 0;
      uVar3 = *(undefined4 *)((longlong)&local_2b0 + (ulonglong)uVar2 * 4);
      acStack_28b[lVar9] = cVar4;
      acStack_28b[lVar9 + 1] = cVar4 * '\x04';
      *(undefined1 *)((longlong)&local_288 + lVar9 + 1) = 0;
      *(char *)(&local_288 + uVar12 * 4) = (char)uVar3;
      acStack_28b[lVar9 + 2] = (char)(local_2a0[3] >> 2);
      local_8c[local_2a0[2]] = (char)(uVar7 + 7);
      local_2a0[2] = local_2a0[2] + 1;
      local_2a0[3] = (byte)acStack_28b[lVar9 + 1] + local_2a0[3];
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 8);
                    /* WARNING: Subroutine does not return */
  thunk_FUN_180101c48(lVar13 + *param_1 + 0xc,local_2a0,0x254);
}

