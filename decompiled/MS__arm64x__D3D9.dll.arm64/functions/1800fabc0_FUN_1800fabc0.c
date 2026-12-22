/*
 * FUN_1800fabc0 at 1800fabc0
 * undefined FUN_1800fabc0(void)
 * Address ranges: 1800fabc0-1800fb08f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800fabc0(longlong param_1,ulonglong param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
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
  
  param_2 = param_2 & 0xffffffff;
  lVar8 = param_1 + param_2 * 0x1b00;
  lVar7 = param_1 + 0x6d0;
  iVar1 = FUN_1800e2fc0(*(undefined8 *)(lVar8 + 0x2270),2);
  *(int *)(lVar8 + 0x23a8) = iVar1;
  if (iVar1 != -1) {
    iVar1 = FUN_1800e2fc0(*(undefined8 *)(lVar8 + 0x2278),2);
    *(int *)(lVar8 + 0x23ac) = iVar1;
    if (iVar1 != -1) {
      lVar2 = FUN_1800e3970(param_1 + 0x6d0,param_2,0x400,0,0);
      *(longlong *)(lVar8 + 0x23c0) = lVar2;
      if (lVar2 != 0) {
        uVar3 = FUN_1800e6fb8(*(undefined8 *)(lVar8 + 0x1e48),lVar2,lVar8 + 0x2010,0,0x400,
                              &DAT_18022b4e0,0,0);
        if ((uVar3 & 1) != 0) {
          lVar2 = FUN_1800e3970(param_1 + 0x6d0,param_2,84000,4,0);
          *(longlong *)(lVar8 + 0x23c8) = lVar2;
          if (lVar2 != 0) {
            plVar4 = (longlong *)FUN_1800e3970(param_1 + 0x6d0,param_2,0x20000,4,0);
            if (plVar4 != (longlong *)0x0) {
              lVar2 = FUN_1800e3970(param_1 + 0x6d0,param_2,84000,0,0);
              *(longlong *)(lVar8 + 0x23d0) = lVar2;
              if (lVar2 != 0) {
                uVar5 = FUN_1800e3970(param_1 + 0x6d0,param_2,0x20000,0,0);
                local_68 = 0;
                local_70[0] = 3;
                local_50 = 0x10000001b;
                uStack_48 = 0;
                *(undefined8 *)(lVar8 + 0x23d8) = uVar5;
                local_40 = 1;
                uStack_58 = 0x10001000000c8;
                local_60 = 0xa0;
                lVar2 = FUN_1800e3a60(param_1 + 0x6d0,param_2,local_70);
                *(longlong *)(lVar8 + 0x23b0) = lVar2;
                if (lVar2 != 0) {
                  local_60 = 400;
                  uStack_58 = CONCAT44(uStack_58._4_4_,0x11c);
                  lVar2 = FUN_1800e3a60(param_1 + 0x6d0,param_2,local_70);
                  *(longlong *)(lVar8 + 0x23b8) = lVar2;
                  if (lVar2 != 0) {
                    local_a0 = 0x40000001e;
                    local_98 = 0x1688;
                    local_90 = 0xffffffff00000000;
                    uStack_88 = 0;
                    local_80 = 0;
                    puVar6 = (undefined8 *)
                             FUN_1800e3900(*(undefined8 *)(lVar8 + 0x2270),auStack_c0,
                                           *(undefined4 *)(lVar8 + 0x23a8),0);
                    lVar2 = param_2 * 0x20;
                    (**(code **)(**(longlong **)(lVar7 + lVar2) + 0x90))
                              (*(longlong **)(lVar7 + lVar2),*(undefined8 *)(lVar8 + 0x23b0),
                               &local_a0,*puVar6);
                    local_a0 = CONCAT44(local_a0._4_4_,0x1c);
                    puVar6 = (undefined8 *)
                             FUN_1800e3900(*(undefined8 *)(lVar8 + 0x2270),auStack_c0,
                                           *(int *)(lVar8 + 0x23a8) + 1,0);
                    (**(code **)(**(longlong **)(lVar7 + lVar2) + 0x90))
                              (*(longlong **)(lVar7 + lVar2),*(undefined8 *)(lVar8 + 0x23b8),
                               &local_a0,*puVar6);
                    local_b8 = 0x40000001c;
                    uStack_b0 = 0;
                    local_a8 = 0;
                    puVar6 = (undefined8 *)
                             FUN_1800e3900(*(undefined8 *)(lVar8 + 0x2278),auStack_c0,
                                           *(undefined4 *)(lVar8 + 0x23ac),0);
                    (**(code **)(**(longlong **)(lVar7 + lVar2) + 0xa0))
                              (*(longlong **)(lVar7 + lVar2),*(undefined8 *)(lVar8 + 0x23b0),
                               &local_b8,*puVar6);
                    puVar6 = (undefined8 *)
                             FUN_1800e3900(*(undefined8 *)(lVar8 + 0x2278),auStack_c0,
                                           *(int *)(lVar8 + 0x23ac) + 1,0);
                    (**(code **)(**(longlong **)(lVar7 + lVar2) + 0xa0))
                              (*(longlong **)(lVar7 + lVar2),*(undefined8 *)(lVar8 + 0x23b8),
                               &local_b8,*puVar6);
                    *(undefined8 *)(lVar8 + 0x9c0) = *(undefined8 *)(lVar8 + 0x1a20);
                    FUN_1800e46b8(*(undefined8 *)(lVar8 + 0x1e48),*(undefined8 *)(lVar8 + 0x9b8));
                    FUN_1800e51b8(*(undefined8 *)(lVar8 + 0x1e48),*(undefined8 *)(lVar8 + 0x9b8));
                    uVar5 = FUN_1800f9798(lVar8 + 0x2348,lVar8 + 0x9b8);
                    FUN_1800e46b8(*(undefined8 *)(lVar8 + 0x1e48),uVar5);
                    FUN_1800e5228(*(undefined8 *)(lVar8 + 0x1e48),uVar5);
                    uVar5 = (**(code **)(*plVar4 + 0x58))(plVar4);
                    FUN_1800e56c8(*(undefined8 *)(lVar8 + 0x1e48),3,uVar5);
                    uVar5 = (**(code **)(**(longlong **)(lVar8 + 0x23c0) + 0x58))();
                    FUN_1800e5668(*(undefined8 *)(lVar8 + 0x1e48),1,uVar5);
                    FUN_1800e4968(*(undefined8 *)(lVar8 + 0x1e48),plVar4,0,1,0x40);
                    FUN_1800e4968(*(undefined8 *)(lVar8 + 0x1e48),*(undefined8 *)(lVar8 + 0x23c0),0,
                                  1,0x40);
                    FUN_1800e6128(*(undefined8 *)(lVar8 + 0x1e48),0x80,0x100,1);
                    uVar5 = *(undefined8 *)(lVar8 + 0x23d8);
                    FUN_1800e4968(*(undefined8 *)(lVar8 + 0x1e48),plVar4,0,1,0x800);
                    FUN_1800e4968(*(undefined8 *)(lVar8 + 0x1e48),uVar5,0,1,0x400);
                    FUN_1800e5df0(*(undefined8 *)(lVar8 + 0x1e48),uVar5,plVar4);
                    FUN_1800e4308(*(longlong *)(lVar8 + 0x1e48) + 8,0);
                    lVar7 = *(longlong *)(lVar8 + 0x1e48);
                    if (*(longlong *)(lVar7 + 0xb10) != 0) {
                      *(longlong **)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0xb54) * 8 + 0x810) =
                           plVar4;
                      *(int *)(lVar7 + 0xb54) = *(int *)(lVar7 + 0xb54) + 1;
                    }
                    return 1;
                  }
                  (**(code **)(**(longlong **)(lVar8 + 0x23b0) + 0x10))();
                  *(undefined8 *)(lVar8 + 0x23b0) = 0;
                }
                (**(code **)(**(longlong **)(lVar8 + 0x23d8) + 0x10))();
                *(undefined8 *)(lVar8 + 0x23d8) = 0;
              }
              (**(code **)(**(longlong **)(lVar8 + 0x23d0) + 0x10))();
              *(undefined8 *)(lVar8 + 0x23d0) = 0;
            }
            (**(code **)(**(longlong **)(lVar8 + 0x23c8) + 0x10))();
            *(undefined8 *)(lVar8 + 0x23c8) = 0;
          }
        }
        (**(code **)(**(longlong **)(lVar8 + 0x23c0) + 0x10))();
        *(undefined8 *)(lVar8 + 0x23c0) = 0;
      }
      iVar1 = *(int *)(lVar8 + 0x23ac);
      if (iVar1 != -1) {
        lVar7 = *(longlong *)(lVar8 + 0x2278);
        (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar7 + 0x28);
        FUN_1800e2e80(lVar7,iVar1,2);
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar7 + 0x28);
      }
    }
    iVar1 = *(int *)(lVar8 + 0x23a8);
    if (iVar1 != -1) {
      lVar7 = *(longlong *)(lVar8 + 0x2270);
      (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar7 + 0x28);
      FUN_1800e2e80(lVar7,iVar1,2);
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar7 + 0x28);
    }
  }
  return 0;
}

