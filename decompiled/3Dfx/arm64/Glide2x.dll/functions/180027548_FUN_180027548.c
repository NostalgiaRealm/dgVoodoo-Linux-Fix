/*
 * FUN_180027548 at 180027548
 * undefined8 __cdecl FUN_180027548(longlong param_1)
 * Address ranges: 180027548-1800279a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180027548(longlong param_1)

{
  longlong **pplVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  DWORD DVar8;
  ulonglong uVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  uint local_b0;
  uint local_ac;
  longlong *local_a8;
  uint local_a0 [4];
  uint local_90 [4];
  longlong *local_80 [2];
  longlong lStack_70;
  longlong *local_68 [2];
  longlong lStack_58;
  
  local_a8 = (longlong *)0x0;
  lVar11 = *(longlong *)(param_1 + 0x140);
  local_b0 = 0xffffffff;
  local_ac = 0xffffffff;
  iVar6 = *(int *)(*(longlong *)(lVar11 + 8) + 0x3f);
  if (iVar6 == 0) {
    iVar6 = 1;
  }
  *(int *)(param_1 + 0x30) = iVar6;
  uVar3 = *(uint *)(lVar11 + 0xb0);
  uVar4 = *(undefined4 *)(lVar11 + 0xb4);
  uVar9 = FUN_1800316d8((uint *)(param_1 + 0x428),(ulonglong)uVar3,uVar4,iVar6,
                        (uint)*(byte *)(*(longlong *)(lVar11 + 8) + 0x54),(longlong *)&local_a8,
                        &local_ac,&local_b0);
  if ((uVar9 & 1) != 0) {
    uVar9 = FUN_180031208((uint *)(param_1 + 0x148),(ulonglong)uVar3,uVar4,*(int *)(param_1 + 0x30),
                          (longlong *)local_80,(longlong *)local_68,local_a0,local_90);
    if ((uVar9 & 1) != 0) {
      uVar9 = FUN_180031208((uint *)(param_1 + 0x2b8),(ulonglong)uVar3,uVar4,
                            *(int *)(param_1 + 0x30),(longlong *)(local_80 + 1),
                            (longlong *)(local_68 + 1),local_a0 + 1,local_90 + 1);
      if ((uVar9 & 1) != 0) {
        uVar9 = FUN_180031208((uint *)(param_1 + 0x428),(ulonglong)uVar3,uVar4,
                              *(int *)(param_1 + 0x30),&lStack_70,&lStack_58,local_a0 + 2,
                              local_90 + 2);
        if ((uVar9 & 1) != 0) {
          lVar11 = *(longlong *)(param_1 + 0x4f0);
          if ((*(char *)(lVar11 + 0x1500) != '\0') &&
             (DVar8 = GetCurrentThreadId(), *(DWORD *)(lVar11 + 0x14f4) != DVar8)) {
            FUN_1800415f0(*(longlong *)(param_1 + 0x4f0) + 0x12c0);
          }
          FUN_180047980(*(longlong *)(param_1 + 0x4e8),*(longlong **)(param_1 + 0x520));
          uVar5 = *(uint *)(param_1 + 0x52c);
          *(undefined8 *)(param_1 + 0x520) = 0;
          if (uVar5 != 0xffffffff) {
            lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x4f0) + 0x1980);
            EnterCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
            FUN_1800485a8(lVar11,uVar5,1);
            LeaveCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
          }
          *(undefined4 *)(param_1 + 0x52c) = 0xffffffff;
          uVar5 = *(uint *)(param_1 + 0x528);
          if (uVar5 != 0xffffffff) {
            lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x4f0) + 0x1970);
            EnterCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
            FUN_1800485a8(lVar11,uVar5,1);
            LeaveCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
          }
          lVar11 = 0;
          *(longlong **)(param_1 + 0x520) = local_a8;
          *(uint *)(param_1 + 0x528) = local_ac;
          *(uint *)(param_1 + 0x52c) = local_b0;
          do {
            lVar12 = lVar11 * 0x170;
            FUN_180031548((longlong)((uint *)(param_1 + 0x148) + lVar11 * 0x5c));
            uVar5 = local_a0[lVar11];
            plVar10 = local_80[lVar11];
            lVar2 = param_1 + lVar12;
            *(uint *)(lVar2 + 0x170) = uVar3;
            *(undefined4 *)(lVar2 + 0x174) = uVar4;
            *(longlong **)(lVar2 + 0x220) = plVar10;
            uVar7 = local_90[lVar11];
            *(uint *)(lVar2 + 0x230) = uVar5;
            *(uint *)(lVar2 + 0x234) = uVar7;
            pplVar1 = local_68 + lVar11;
            lVar11 = lVar11 + 1;
            *(longlong **)(lVar12 + param_1 + 0x228) = *pplVar1;
            *(undefined4 *)(lVar2 + 0x178) = *(undefined4 *)(param_1 + 0x30);
          } while (lVar11 != 3);
          return 1;
        }
        (**(code **)(*local_80[1] + 0x10))();
        (**(code **)(*local_68[1] + 0x10))();
        if (local_a0[1] != 0xffffffff) {
          lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1970);
          EnterCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
          FUN_1800485a8(lVar11,local_a0[1],2);
          LeaveCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
        }
        if (local_90[1] != 0xffffffff) {
          lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1978);
          EnterCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
          FUN_1800485a8(lVar11,local_90[1],2);
          LeaveCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
        }
      }
      (**(code **)(*local_80[0] + 0x10))();
      (**(code **)(*local_68[0] + 0x10))();
      if (local_a0[0] != 0xffffffff) {
        lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1970);
        EnterCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
        FUN_1800485a8(lVar11,local_a0[0],2);
        LeaveCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
      }
      if (local_90[0] != 0xffffffff) {
        lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1978);
        EnterCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
        FUN_1800485a8(lVar11,local_90[0],2);
        LeaveCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
      }
    }
    (**(code **)(*local_a8 + 0x10))();
    uVar3 = local_b0;
    if (local_b0 != 0xffffffff) {
      lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1980);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
      FUN_1800485a8(lVar11,uVar3,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
    }
    uVar3 = local_ac;
    if (local_ac != 0xffffffff) {
      lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31c0) + 0x1970);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
      FUN_1800485a8(lVar11,uVar3,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar11 + 0x28));
    }
  }
  return 0;
}

