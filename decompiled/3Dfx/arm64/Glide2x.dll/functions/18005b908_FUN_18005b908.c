/*
 * FUN_18005b908 at 18005b908
 * undefined8 __cdecl FUN_18005b908(longlong param_1, ulonglong param_2)
 * Address ranges: 18005b908-18005bdef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_18005b908(longlong param_1,ulonglong param_2)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong alStack_c0 [3];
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
  
  uVar7 = param_2 & 0xffffffff;
  lVar8 = param_1 + uVar7 * 0x1b00;
  lVar5 = param_1 + 0x6d0;
  uVar1 = FUN_1800486e8(*(longlong *)(lVar8 + 0x2270),2);
  *(uint *)(lVar8 + 0x23a8) = uVar1;
  if (uVar1 != 0xffffffff) {
    uVar1 = FUN_1800486e8(*(longlong *)(lVar8 + 0x2278),2);
    *(uint *)(lVar8 + 0x23ac) = uVar1;
    if (uVar1 != 0xffffffff) {
      plVar2 = FUN_180047c70(param_1 + 0x6d0,uVar7,0x400,0,0);
      *(longlong **)(lVar8 + 0x23c0) = plVar2;
      if (plVar2 != (longlong *)0x0) {
        uVar1 = FUN_18004c070(*(ulonglong *)(lVar8 + 0x1e48),plVar2,(longlong *)(lVar8 + 0x2010),0,
                              0x400,(undefined8 *)&DAT_180063440,0,'\0');
        if ((uVar1 & 1) != 0) {
          plVar2 = FUN_180047c70(param_1 + 0x6d0,uVar7,84000,4,0);
          *(longlong **)(lVar8 + 0x23c8) = plVar2;
          if (plVar2 != (longlong *)0x0) {
            plVar2 = FUN_180047c70(param_1 + 0x6d0,uVar7,0x20000,4,0);
            if (plVar2 != (longlong *)0x0) {
              plVar3 = FUN_180047c70(param_1 + 0x6d0,uVar7,84000,0,0);
              *(longlong **)(lVar8 + 0x23d0) = plVar3;
              if (plVar3 != (longlong *)0x0) {
                plVar3 = FUN_180047c70(param_1 + 0x6d0,uVar7,0x20000,0,0);
                local_68 = 0;
                local_70[0] = 3;
                local_50 = 0x10000001b;
                uStack_48 = 0;
                *(longlong **)(lVar8 + 0x23d8) = plVar3;
                local_40 = 1;
                uStack_58 = 0x10001000000c8;
                local_60 = 0xa0;
                lVar4 = FUN_180047d60(param_1 + 0x6d0,uVar7,local_70);
                *(longlong *)(lVar8 + 0x23b0) = lVar4;
                if (lVar4 != 0) {
                  local_60 = 400;
                  uStack_58 = CONCAT44(uStack_58._4_4_,0x11c);
                  lVar4 = FUN_180047d60(param_1 + 0x6d0,uVar7,local_70);
                  *(longlong *)(lVar8 + 0x23b8) = lVar4;
                  if (lVar4 != 0) {
                    local_a0 = 0x40000001e;
                    local_98 = 0x1688;
                    local_90 = 0xffffffff00000000;
                    uStack_88 = 0;
                    local_80 = 0;
                    plVar3 = FUN_180049030(*(longlong *)(lVar8 + 0x2270),alStack_c0,
                                           *(uint *)(lVar8 + 0x23a8),0);
                    lVar4 = uVar7 * 0x20;
                    (**(code **)(**(longlong **)(lVar5 + lVar4) + 0x90))
                              (*(longlong **)(lVar5 + lVar4),*(undefined8 *)(lVar8 + 0x23b0),
                               &local_a0,*plVar3);
                    local_a0 = CONCAT44(local_a0._4_4_,0x1c);
                    plVar3 = FUN_180049030(*(longlong *)(lVar8 + 0x2270),alStack_c0,
                                           *(int *)(lVar8 + 0x23a8) + 1,0);
                    (**(code **)(**(longlong **)(lVar5 + lVar4) + 0x90))
                              (*(longlong **)(lVar5 + lVar4),*(undefined8 *)(lVar8 + 0x23b8),
                               &local_a0,*plVar3);
                    alStack_c0[1] = 0x40000001c;
                    alStack_c0[2] = 0;
                    local_a8 = 0;
                    plVar3 = FUN_180049030(*(longlong *)(lVar8 + 0x2278),alStack_c0,
                                           *(uint *)(lVar8 + 0x23ac),0);
                    (**(code **)(**(longlong **)(lVar5 + lVar4) + 0xa0))
                              (*(longlong **)(lVar5 + lVar4),*(undefined8 *)(lVar8 + 0x23b0),
                               alStack_c0 + 1,*plVar3);
                    plVar3 = FUN_180049030(*(longlong *)(lVar8 + 0x2278),alStack_c0,
                                           *(int *)(lVar8 + 0x23ac) + 1,0);
                    (**(code **)(**(longlong **)(lVar5 + lVar4) + 0xa0))
                              (*(longlong **)(lVar5 + lVar4),*(undefined8 *)(lVar8 + 0x23b8),
                               alStack_c0 + 1,*plVar3);
                    uVar7 = *(ulonglong *)(lVar8 + 0x1e48);
                    *(undefined8 *)(lVar8 + 0x9c0) = *(undefined8 *)(lVar8 + 0x1a20);
                    FUN_180044b30(*(longlong *)(uVar7 + 0xb18),*(ulonglong *)(lVar8 + 0x9b8),
                                  *(ulonglong *)(uVar7 + 0xb10),uVar7,*(ulonglong *)(uVar7 + 0xb78))
                    ;
                    FUN_18004a1d0(*(longlong *)(lVar8 + 0x1e48),*(longlong *)(lVar8 + 0x9b8));
                    uVar7 = FUN_18005acc0((longlong *)(lVar8 + 0x2348),(byte *)(lVar8 + 0x9b8));
                    uVar6 = *(ulonglong *)(lVar8 + 0x1e48);
                    FUN_180044b30(*(longlong *)(uVar6 + 0xb18),uVar7,*(ulonglong *)(uVar6 + 0xb10),
                                  uVar6,*(ulonglong *)(uVar6 + 0xb78));
                    FUN_18004a240(*(longlong *)(lVar8 + 0x1e48),uVar7);
                    lVar5 = (**(code **)(*plVar2 + 0x58))(plVar2);
                    FUN_18004a6e0(*(longlong *)(lVar8 + 0x1e48),3,lVar5);
                    lVar5 = (**(code **)(**(longlong **)(lVar8 + 0x23c0) + 0x58))();
                    FUN_18004a680(*(longlong *)(lVar8 + 0x1e48),1,lVar5);
                    FUN_180049cc0(*(ulonglong *)(lVar8 + 0x1e48),(ulonglong)plVar2,0,1,0x40);
                    FUN_180049cc0(*(ulonglong *)(lVar8 + 0x1e48),*(ulonglong *)(lVar8 + 0x23c0),0,1,
                                  0x40);
                    FUN_18004b140(*(longlong *)(lVar8 + 0x1e48),0x80,0x100,1);
                    uVar7 = *(ulonglong *)(lVar8 + 0x23d8);
                    FUN_180049cc0(*(ulonglong *)(lVar8 + 0x1e48),(ulonglong)plVar2,0,1,0x800);
                    FUN_180049cc0(*(ulonglong *)(lVar8 + 0x1e48),uVar7,0,1,0x400);
                    FUN_18004ae08(*(longlong *)(lVar8 + 0x1e48),uVar7,plVar2);
                    FUN_1800498e0(*(longlong *)(lVar8 + 0x1e48) + 8,0);
                    lVar5 = *(longlong *)(lVar8 + 0x1e48);
                    if (*(longlong *)(lVar5 + 0xb10) != 0) {
                      *(longlong **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0xb54) * 8 + 0x810) =
                           plVar2;
                      *(int *)(lVar5 + 0xb54) = *(int *)(lVar5 + 0xb54) + 1;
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
      uVar1 = *(uint *)(lVar8 + 0x23ac);
      if (uVar1 != 0xffffffff) {
        lVar5 = *(longlong *)(lVar8 + 0x2278);
        EnterCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x28));
        FUN_1800485a8(lVar5,uVar1,2);
        LeaveCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x28));
      }
    }
    uVar1 = *(uint *)(lVar8 + 0x23a8);
    if (uVar1 != 0xffffffff) {
      lVar5 = *(longlong *)(lVar8 + 0x2270);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x28));
      FUN_1800485a8(lVar5,uVar1,2);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x28));
    }
  }
  return 0;
}

