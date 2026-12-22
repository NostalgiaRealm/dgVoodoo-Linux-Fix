/*
 * FUN_180009c10 at 180009c10
 * undefined FUN_180009c10(void)
 * Address ranges: 180009c10-180009ee3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

longlong FUN_180009c10(longlong *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 local_2a0;
  undefined8 uStack_298;
  uint local_290 [5];
  undefined4 local_27c;
  char acStack_27b [3];
  undefined2 local_278;
  undefined4 local_254;
  undefined2 local_250;
  undefined2 local_24c;
  undefined1 local_24a;
  undefined1 local_249;
  undefined2 local_248;
  char acStack_244 [456];
  undefined1 local_7c [76];
  
  uVar1 = *param_2;
  uVar11 = (ulonglong)uVar1;
  uVar2 = *(uint *)((longlong)param_1 + 0xc);
  uVar6 = 0;
  uVar10 = 0;
  if (uVar2 != 0) {
    uVar7 = uVar2;
    do {
      uVar10 = uVar7 + uVar6 >> 1;
      uVar9 = *(ulonglong *)(*param_1 + (ulonglong)uVar10 * 0x260);
      uVar5 = uVar10;
      if (uVar9 <= uVar11) {
        if (uVar11 <= uVar9) break;
        uVar6 = uVar10 + 1;
        uVar10 = uVar6;
        uVar5 = uVar7;
      }
      uVar7 = uVar5;
    } while (uVar7 != uVar6);
  }
  if ((uVar10 == uVar2) || (*(ulonglong *)(*param_1 + (ulonglong)uVar10 * 0x260) != uVar11)) {
    if (uVar2 == *(uint *)(param_1 + 1)) {
      uVar9 = CONCAT44(0,*(uint *)(param_1 + 1) << 1);
      lVar8 = uVar9 * 0x260;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar9;
      if (SUB168(auVar4 * ZEXT816(0x260),8) != 0) {
        lVar8 = -1;
      }
      lVar8 = thunk_FUN_1800ffaf8(lVar8);
      if (lVar8 != 0) {
        uVar9 = 0;
        if ((int)param_1[1] != 0) {
          do {
            thunk_FUN_1800013f0(lVar8 + uVar9 * 0x260,*param_1 + uVar9 * 0x260,0x260);
            uVar6 = (int)uVar9 + 1;
            uVar9 = (ulonglong)uVar6;
          } while (uVar6 < *(uint *)(param_1 + 1));
        }
        thunk_FUN_1800ffb38(*param_1);
        *param_1 = lVar8;
        *(int *)(param_1 + 1) = (int)param_1[1] << 1;
      }
    }
    uVar6 = *(uint *)((longlong)param_1 + 0xc);
    while (lVar8 = *param_1, uVar10 < uVar6) {
      thunk_FUN_1800013f0(lVar8 + (ulonglong)uVar6 * 0x260,lVar8 + (ulonglong)(uVar6 - 1) * 0x260,
                          0x260);
      uVar6 = uVar6 - 1;
    }
    lVar12 = (ulonglong)uVar10 * 0x260;
    *(ulonglong *)(lVar8 + lVar12) = uVar11;
    *(uint *)(lVar12 + *param_1 + 8) = uVar1;
    func_0x00018018f8a0(local_290);
    local_27c = 0x100400;
    local_278 = 3;
    local_290[0] = uVar1;
    local_290[3] = 0x10;
    local_290[4] = 1;
    lVar8 = 1;
    local_290[1] = 0;
    local_290[2] = 1;
    local_7c[0] = 0;
    if ((uVar1 >> 1 & 1) != 0) {
      local_250 = 4;
      local_254 = 0x4040400;
      local_7c[1] = 5;
      local_290[2] = 2;
      local_290[3] = 0x14;
      lVar8 = 2;
    }
    if ((uVar1 >> 2 & 1) != 0) {
      local_24a = 4;
      local_24c = 0x400;
      local_248 = 4;
      local_249 = (char)(local_290[3] >> 2);
      local_7c[lVar8] = 6;
      local_290[2] = local_290[2] + 1;
      local_290[3] = local_290[3] + 4;
    }
    uVar6 = 0;
    do {
      if ((8 << (ulonglong)(uVar6 & 0x1f) & uVar1) != 0) {
        local_2a0 = 0x100000000;
        uStack_298 = 0x300000002;
        uVar2 = uVar1 >> (ulonglong)((uVar6 + 9) * 2 & 0x1f) & 3;
        uVar11 = (ulonglong)(uVar6 + 7);
        lVar8 = uVar11 * 8;
        cVar3 = (char)uVar2 + '\x01';
        *(undefined1 *)(&stack0xfffffffffffffd84 + uVar11 * 2) = 0;
        acStack_27b[lVar8] = cVar3;
        acStack_27b[lVar8 + 1] = cVar3 * '\x04';
        *(undefined1 *)((longlong)&local_278 + lVar8 + 1) = 0;
        acStack_27b[lVar8 + 2] = (char)(local_290[3] >> 2);
        *(char *)(&local_278 + uVar11 * 4) =
             (char)*(undefined4 *)((longlong)&local_2a0 + (ulonglong)uVar2 * 4);
        local_7c[local_290[2]] = (char)(uVar6 + 7);
        local_290[2] = local_290[2] + 1;
        local_290[3] = (byte)acStack_27b[lVar8 + 1] + local_290[3];
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 8);
    thunk_FUN_1800013f0(lVar12 + *param_1 + 0xc,local_290,0x254);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
  }
  return ((ulonglong)uVar10 * 0x260 | 0xc) + *param_1;
}

