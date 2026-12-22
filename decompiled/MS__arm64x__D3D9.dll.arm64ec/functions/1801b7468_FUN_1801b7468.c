/*
 * FUN_1801b7468 at 1801b7468
 * undefined FUN_1801b7468(void)
 * Address ranges: 1801b7468-1801b77db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801b7468(undefined8 *param_1,undefined4 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  code *extraout_x11;
  ulonglong uVar10;
  float fVar11;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined1 auStack_68 [36];
  int local_44;
  
  *param_1 = &PTR_FUN_180226930;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[2] = 0;
  param_1[3] = &PTR_D3DPERF_GetStatus_native_180226a90;
  param_1[0xb] = 0;
  param_1[4] = &PTR_D3DPERF_SetMarker_native_180226788;
  param_1[5] = 0;
  lVar4 = thunk_FUN_18021cf18(0xffffffffffffffff,0,0x40,0,0x400,0);
  if (lVar4 != 0) {
    lVar5 = thunk_FUN_18021cedc(lVar4,0xf003f,0,0,0x400);
    param_1[6] = lVar5;
    if (lVar5 != 0) {
      param_1[0xb] = FUN_1801b7438;
      uVar6 = thunk_FUN_18021d918(0);
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      local_98 = 0x1000000028;
      local_90 = 0x200001fffffff0;
      local_70 = 0;
      lVar4 = thunk_FUN_18021d904(uVar6,&local_98,0,param_1 + 10,lVar4,0);
      param_1[8] = lVar4;
      if (lVar4 != 0) {
        uVar1 = (uint)(local_90._6_2_ >> 3) * local_98._4_4_;
        uVar10 = (ulonglong)uVar1;
        if (uVar10 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1801b7560);
          (*pcVar3)();
        }
        uVar2 = 0;
        if (uVar10 != 0) {
          uVar2 = 0x140 / uVar10;
        }
        thunk_FUN_18021d9e0(uVar6,lVar4,0,uVar2,&DAT_180229280,&local_98,0);
        param_1[7] = param_1[6] + (ulonglong)-(uVar1 * (int)local_90) + -0x140;
        lVar4 = thunk_FUN_18021d904(uVar6,&local_98,0,auStack_a0,0,0);
        param_1[9] = lVar4;
        if (lVar4 != 0) {
          thunk_FUN_18021d9e0(uVar6,lVar4,0,uVar2,&DAT_1802293c0,&local_98,0);
          uVar7 = thunk_FUN_18021d918(0);
          uVar8 = thunk_FUN_18021d940(uVar6,param_1[8]);
          uVar9 = thunk_FUN_18021d940(uVar7,param_1[9]);
          thunk_FUN_18021d954(uVar6,0,0,local_98._4_4_,-(int)local_90,uVar7,0,0,0x660046);
          thunk_FUN_18021cef0(param_1[6],auStack_68,0x400);
          if (local_44 == 0x40) {
            thunk_FUN_18021d940(uVar6,uVar8);
            thunk_FUN_18021d940(uVar7,uVar9);
            thunk_FUN_18021d9a4(uVar7);
          }
        }
      }
      thunk_FUN_18021d9a4(uVar6);
    }
  }
  *param_1 = &PTR_FUN_180226798;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xd) = param_2;
  param_1[3] = &PTR_FUN_1802256d8;
  param_1[4] = &PTR_D3DPERF_SetMarker_native_1802256c8;
  param_1[0xe] = 0;
  param_1[0xf] = 0x1e0000001b;
  param_1[0x10] = 0x1c0000001c;
  param_1[0x11] = 0x1e0000001b;
  param_1[0x12] = 0x1c0000001c;
  param_1[0x201f] = 0;
  param_1[0x2020] = 0;
  param_1[0x39ea] = 0;
  *(undefined1 *)(param_1 + 0x39eb) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1cf5c) = 0;
  param_1[0x39d3] = 0;
  param_1[0x39d2] = 0;
  param_1[0x39d5] = 0;
  param_1[0x39d4] = 0;
  param_1[0x39d7] = 0;
  param_1[0x39d6] = 0;
  param_1[0x39d9] = 0;
  param_1[0x39d8] = 0;
  param_1[0x39db] = 0;
  param_1[0x39da] = 0;
  param_1[0x39dd] = 0;
  param_1[0x39dc] = 0;
  param_1[0x39df] = 0;
  param_1[0x39de] = 0;
  param_1[0x39e1] = 0;
  param_1[0x39e0] = 0;
  param_1[0x39e3] = 0;
  param_1[0x39e2] = 0;
  param_1[0x39e5] = 0;
  param_1[0x39e4] = 0;
  param_1[0x39e7] = 0;
  param_1[0x39e6] = 0;
  param_1[0x39e9] = 0;
  param_1[0x39e8] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  thunk_FUN_18021cff4(param_1 + 0x1b);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(param_1 + 4);
  uVar10 = 0;
  do {
    uVar1 = (int)uVar10 + 1;
    fVar11 = (float)uVar10 / 255.0;
    *(float *)((longlong)param_1 + uVar10 * 0xc + 0x1c288) = fVar11;
    *(float *)((longlong)param_1 + uVar10 * 0xc + 0x1c28c) = fVar11;
    *(float *)((longlong)param_1 + uVar10 * 0xc + 0x1c290) = fVar11;
    uVar10 = (ulonglong)uVar1;
  } while (uVar1 < 0x100);
  uVar6 = thunk_FUN_18021cfe0(s_user32_dll_180223730);
  uVar7 = thunk_FUN_18021d008(uVar6,s_SetThreadDpiAwarenessContext_180226760);
  param_1[0x1a] = uVar7;
  thunk_FUN_18021cd9c(uVar6);
  return param_1;
}

