/*
 * FUN_180217100 at 180217100
 * undefined FUN_180217100(void)
 * Address ranges: 180217100-1802175fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180217100(longlong param_1,uint param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  longlong lVar8;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_70 [2];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  
  lVar8 = param_1 + (ulonglong)param_2 * 0x1b00;
  iVar3 = FUN_180204d28(*(undefined8 *)(lVar8 + 0x2270),2);
  *(int *)(lVar8 + 0x23a8) = iVar3;
  if (iVar3 != -1) {
    iVar3 = FUN_180204d28(*(undefined8 *)(lVar8 + 0x2278),2);
    *(int *)(lVar8 + 0x23ac) = iVar3;
    if (iVar3 != -1) {
      lVar4 = FUN_1802059a8(param_1 + 0x6d0,param_2,0x400,0,0);
      *(longlong *)(lVar8 + 0x23c0) = lVar4;
      if (lVar4 != 0) {
        cVar2 = FUN_180203548(*(undefined8 *)(lVar8 + 0x1e48),lVar4,lVar8 + 0x2010,0,0x400,
                              &DAT_1802331b0,0,0);
        puVar1 = __hybrid_os_arm64x_dispatch_icall;
        if (cVar2 != '\0') {
          lVar4 = FUN_1802059a8(param_1 + 0x6d0,param_2,84000,4,0);
          *(longlong *)(lVar8 + 0x23c8) = lVar4;
          if (lVar4 != 0) {
            lVar4 = FUN_1802059a8(param_1 + 0x6d0,param_2,0x20000,4,0);
            if (lVar4 != 0) {
              lVar5 = FUN_1802059a8(param_1 + 0x6d0,param_2,84000,0,0);
              *(longlong *)(lVar8 + 0x23d0) = lVar5;
              if (lVar5 != 0) {
                uVar6 = FUN_1802059a8(param_1 + 0x6d0,param_2,0x20000,0,0);
                local_68 = 0;
                local_70[0] = 3;
                local_50 = 0x10000001b;
                uStack_48 = 0;
                *(undefined8 *)(lVar8 + 0x23d8) = uVar6;
                local_40 = 1;
                uStack_58 = 0x10001000000c8;
                local_60 = 0xa0;
                lVar5 = FUN_180205aa0(param_1 + 0x6d0,param_2,local_70);
                *(longlong *)(lVar8 + 0x23b0) = lVar5;
                if (lVar5 != 0) {
                  local_60 = 400;
                  uStack_58 = CONCAT44(uStack_58._4_4_,0x11c);
                  lVar5 = FUN_180205aa0(param_1 + 0x6d0,param_2,local_70);
                  *(longlong *)(lVar8 + 0x23b8) = lVar5;
                  if (lVar5 != 0) {
                    local_a0 = 0x40000001e;
                    local_98 = 0x1688;
                    local_90 = 0xffffffff00000000;
                    uStack_88 = 0;
                    local_80 = 0;
                    puVar7 = (undefined8 *)
                             FUN_1802056f0(*(undefined8 *)(lVar8 + 0x2270),auStack_c0,
                                           *(undefined4 *)(lVar8 + 0x23a8),0);
                    FUN_180205918(param_1 + 0x6d0,param_2,*(undefined8 *)(lVar8 + 0x23b0),&local_a0,
                                  *puVar7);
                    local_a0 = CONCAT44(local_a0._4_4_,0x1c);
                    puVar7 = (undefined8 *)
                             FUN_1802056f0(*(undefined8 *)(lVar8 + 0x2270),auStack_c0,
                                           *(int *)(lVar8 + 0x23a8) + 1,0);
                    FUN_180205918(param_1 + 0x6d0,param_2,*(undefined8 *)(lVar8 + 0x23b8),&local_a0,
                                  *puVar7);
                    local_b8 = 0x40000001c;
                    uStack_b0 = 0;
                    local_a8 = 0;
                    puVar7 = (undefined8 *)
                             FUN_1802056f0(*(undefined8 *)(lVar8 + 0x2278),auStack_c0,
                                           *(undefined4 *)(lVar8 + 0x23ac),0);
                    FUN_180205960(param_1 + 0x6d0,param_2,*(undefined8 *)(lVar8 + 0x23b0),&local_b8,
                                  *puVar7);
                    puVar7 = (undefined8 *)
                             FUN_1802056f0(*(undefined8 *)(lVar8 + 0x2278),auStack_c0,
                                           *(int *)(lVar8 + 0x23ac) + 1,0);
                    FUN_180205960(param_1 + 0x6d0,param_2,*(undefined8 *)(lVar8 + 0x23b8),&local_b8,
                                  *puVar7);
                    *(undefined8 *)(lVar8 + 0x9c0) = *(undefined8 *)(lVar8 + 0x1a20);
                    FUN_180200380(*(undefined8 *)(lVar8 + 0x1e48),*(undefined8 *)(lVar8 + 0x9b8));
                    FUN_1802010c8(*(undefined8 *)(lVar8 + 0x1e48),*(undefined8 *)(lVar8 + 0x9b8));
                    uVar6 = FUN_1802157c8(lVar8 + 0x2348,lVar8 + 0x9b8);
                    FUN_180200380(*(undefined8 *)(lVar8 + 0x1e48),uVar6);
                    FUN_180201150(*(undefined8 *)(lVar8 + 0x1e48),uVar6);
                    (*(code *)puVar1)(0x18021e000);
                    uVar6 = (*extraout_x11)(lVar4);
                    FUN_180201728(*(undefined8 *)(lVar8 + 0x1e48),3,uVar6);
                    (*(code *)puVar1)(0x18021e000);
                    uVar6 = (*extraout_x11_00)();
                    FUN_1802016b0(*(undefined8 *)(lVar8 + 0x1e48),1,uVar6);
                    FUN_180200648(*(undefined8 *)(lVar8 + 0x1e48),lVar4,0,1,0x40);
                    FUN_180200648(*(undefined8 *)(lVar8 + 0x1e48),*(undefined8 *)(lVar8 + 0x23c0),0,
                                  1,0x40);
                    FUN_180202320(*(undefined8 *)(lVar8 + 0x1e48),0x80,0x100,1);
                    uVar6 = *(undefined8 *)(lVar8 + 0x23d8);
                    FUN_180200648(*(undefined8 *)(lVar8 + 0x1e48),lVar4,0,1,0x800);
                    FUN_180200648(*(undefined8 *)(lVar8 + 0x1e48),uVar6,0,1,0x400);
                    FUN_180201f40(*(undefined8 *)(lVar8 + 0x1e48),uVar6,lVar4);
                    FUN_1801ffee8(*(longlong *)(lVar8 + 0x1e48) + 8,0);
                    lVar8 = *(longlong *)(lVar8 + 0x1e48);
                    if (*(longlong *)(lVar8 + 0xb10) != 0) {
                      *(longlong *)(lVar8 + (ulonglong)*(uint *)(lVar8 + 0xb54) * 8 + 0x810) = lVar4
                      ;
                      *(int *)(lVar8 + 0xb54) = *(int *)(lVar8 + 0xb54) + 1;
                    }
                    return 1;
                  }
                  (*(code *)puVar1)(0x18021e000);
                  (*extraout_x11_01)();
                  *(undefined8 *)(lVar8 + 0x23b0) = 0;
                }
                (*(code *)puVar1)(0x18021e000);
                (*extraout_x11_02)();
                *(undefined8 *)(lVar8 + 0x23d8) = 0;
              }
              (*(code *)puVar1)(0x18021e000);
              (*extraout_x11_03)();
              *(undefined8 *)(lVar8 + 0x23d0) = 0;
            }
            (*(code *)puVar1)(0x18021e000);
            (*extraout_x11_04)();
            *(undefined8 *)(lVar8 + 0x23c8) = 0;
          }
        }
        (*(code *)puVar1)(0x18021e000);
        (*extraout_x11_05)();
        *(undefined8 *)(lVar8 + 0x23c0) = 0;
      }
      iVar3 = *(int *)(lVar8 + 0x23ac);
      if (iVar3 != -1) {
        lVar4 = *(longlong *)(lVar8 + 0x2278);
        thunk_FUN_18021cdd8(lVar4 + 0x28);
        FUN_180204bd8(lVar4,iVar3,2);
        thunk_FUN_18021cdec(lVar4 + 0x28);
      }
    }
    iVar3 = *(int *)(lVar8 + 0x23a8);
    if (iVar3 != -1) {
      lVar8 = *(longlong *)(lVar8 + 0x2270);
      thunk_FUN_18021cdd8(lVar8 + 0x28);
      FUN_180204bd8(lVar8,iVar3,2);
      thunk_FUN_18021cdec(lVar8 + 0x28);
    }
  }
  return 0;
}

