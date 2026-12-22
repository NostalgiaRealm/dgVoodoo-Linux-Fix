/*
 * FUN_180017ff4 at 180017ff4
 * ulonglong __fastcall FUN_180017ff4(longlong param_1)
 * Address ranges: 180017ff4-1800183b6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180017ff4(longlong param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  ulonglong extraout_RAX;
  ulonglong extraout_RAX_00;
  longlong lVar9;
  longlong lVar10;
  uint local_res8 [2];
  uint local_res10 [2];
  longlong *local_res18;
  uint local_88 [4];
  uint local_78 [4];
  longlong *local_68 [5];
  longlong local_40;
  
  lVar4 = *(longlong *)(param_1 + 0x140);
  puVar1 = (uint *)(param_1 + 0x428);
  lVar10 = 0;
  local_res18 = (longlong *)0x0;
  iVar6 = 1;
  if (*(int *)(*(longlong *)(lVar4 + 8) + 0x3f) != 0) {
    iVar6 = *(int *)(*(longlong *)(lVar4 + 8) + 0x3f);
  }
  *(int *)(param_1 + 0x30) = iVar6;
  uVar2 = *(undefined4 *)(lVar4 + 0xb4);
  uVar3 = *(uint *)(lVar4 + 0xb0);
  local_res8[0] = 0xffffffff;
  local_res10[0] = 0xffffffff;
  uVar7 = FUN_180021a78(puVar1,(ulonglong)uVar3,uVar2,iVar6,
                        *(char *)(*(longlong *)(lVar4 + 8) + 0x54),(longlong *)&local_res18,
                        local_res10,local_res8);
  if ((char)uVar7 != '\0') {
    uVar8 = FUN_18002163c((uint *)(param_1 + 0x148),(ulonglong)uVar3,uVar2,*(int *)(param_1 + 0x30),
                          local_68,(longlong *)(local_68 + 3),local_88,local_78);
    if ((char)uVar8 != '\0') {
      uVar8 = FUN_18002163c((uint *)(param_1 + 0x2b8),(ulonglong)uVar3,uVar2,
                            *(int *)(param_1 + 0x30),local_68 + 1,(longlong *)(local_68 + 4),
                            local_88 + 1,local_78 + 1);
      if ((char)uVar8 != '\0') {
        uVar8 = FUN_18002163c(puVar1,(ulonglong)uVar3,uVar2,*(int *)(param_1 + 0x30),local_68 + 2,
                              &local_40,local_88 + 2,local_78 + 2);
        if ((char)uVar8 != '\0') {
          FUN_180021cdc((longlong)puVar1);
          *(longlong **)(param_1 + 0x520) = local_res18;
          *(uint *)(param_1 + 0x52c) = local_res8[0];
          *(uint *)(param_1 + 0x528) = local_res10[0];
          do {
            lVar9 = lVar10 * 0x170;
            FUN_180021954((longlong)((uint *)(param_1 + 0x148) + lVar10 * 0x5c));
            plVar5 = local_68[lVar10];
            *(uint *)(param_1 + 0x230 + lVar9) = local_88[lVar10];
            *(uint *)(param_1 + 0x234 + lVar9) = local_78[lVar10];
            lVar4 = lVar10 + 3;
            lVar10 = lVar10 + 1;
            *(longlong **)(lVar9 + 0x228 + param_1) = local_68[lVar4];
            *(longlong **)(param_1 + 0x220 + lVar9) = plVar5;
            *(uint *)(param_1 + 0x170 + lVar9) = uVar3;
            *(undefined4 *)(param_1 + 0x174 + lVar9) = uVar2;
            *(undefined4 *)(param_1 + 0x178 + lVar9) = *(undefined4 *)(param_1 + 0x30);
          } while (lVar10 != 3);
          return CONCAT71((int7)((ulonglong)plVar5 >> 8),1);
        }
        (**(code **)(*local_68[1] + 0x10))();
        (**(code **)(*local_68[4] + 0x10))();
        if (local_88[1] != 0xffffffff) {
          lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1970);
          EnterCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
          FUN_1800477e8(lVar4,local_88[1],2);
          LeaveCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
        }
        if (local_78[1] != 0xffffffff) {
          lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1978);
          EnterCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
          FUN_1800477e8(lVar4,local_78[1],2);
          LeaveCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
        }
      }
      (**(code **)(*local_68[0] + 0x10))();
      (**(code **)(*local_68[3] + 0x10))();
      if (local_88[0] != 0xffffffff) {
        lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1970);
        EnterCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
        FUN_1800477e8(lVar4,local_88[0],2);
        LeaveCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
      }
      if (local_78[0] != 0xffffffff) {
        lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1978);
        EnterCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
        FUN_1800477e8(lVar4,local_78[0],2);
        LeaveCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
      }
    }
    uVar7 = (**(code **)(*local_res18 + 0x10))();
    if (local_res8[0] != 0xffffffff) {
      lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1980);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
      FUN_1800477e8(lVar4,local_res8[0],1);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
      uVar7 = extraout_RAX;
    }
    uVar3 = local_res10[0];
    if (local_res10[0] != 0xffffffff) {
      lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340) + 0x1970);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
      FUN_1800477e8(lVar4,uVar3,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
      uVar7 = extraout_RAX_00;
    }
  }
  return uVar7 & 0xffffffffffffff00;
}

