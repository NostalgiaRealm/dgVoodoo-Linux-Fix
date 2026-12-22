/*
 * FUN_18003f3e8 at 18003f3e8
 * undefined8 __fastcall FUN_18003f3e8(longlong param_1)
 * Address ranges: 18003f3e8-18003f636
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18003f3e8(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong local_res8 [4];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  int local_a0 [8];
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 local_5c;
  ulonglong uVar10;
  
  uVar6 = 0;
  uVar2 = FUN_1800dfb00(*(longlong *)(*(longlong *)(param_1 + 0x198) + 0x1970),3);
  *(uint *)(param_1 + 0x180) = uVar2;
  if (uVar2 != 0xffffffff) {
    uVar6 = 1;
    uVar8 = 0;
    do {
      iVar7 = (int)uVar8;
      local_c8 = 0x1c;
      local_c4 = 4;
      local_a0[6] = 3;
      local_c0 = 0x1688;
      local_a8 = 0;
      local_b4 = 0xffffffff;
      local_b8 = 0;
      if (iVar7 == 1) {
        uVar2 = 6;
        local_c4 = 9;
      }
      else {
        uVar2 = 1;
        local_a0[6] = 3;
        if (iVar7 == 2) {
          local_a0[6] = 4;
          local_c4 = 8;
        }
      }
      local_b0 = 0;
      local_80 = 0;
      local_78 = 1;
      local_70 = 1;
      local_6c = (undefined2)uVar2;
      local_6a = 1;
      local_68 = 0x1c;
      local_64 = 1;
      local_5c = 0;
      lVar3 = FUN_1800e052c(*(longlong *)(param_1 + 0x188) + 0x6d0,
                            (ulonglong)*(uint *)(param_1 + 400),local_a0 + 6);
      *(longlong *)(param_1 + 0x168 + uVar8 * 8) = lVar3;
      if (lVar3 == 0) goto LAB_18003f5b7;
      local_a0[0] = 0;
      local_a0[1] = 0;
      local_a0[2] = 0;
      local_a0[3] = 1;
      local_a0[4] = 1;
      local_a0[5] = 1;
      uVar10 = 0;
      do {
        FUN_1800e38a0(*(longlong *)(*(longlong *)(param_1 + 0x198) + 0x1558),
                      *(longlong **)(param_1 + 0x168 + uVar8 * 8),(uint)uVar10,
                      (longlong *)(*(longlong *)(param_1 + 0x198) + 0x1710),local_a0,
                      (uint *)&DAT_18010d404,0,0);
        uVar9 = (uint)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
      } while (uVar9 < uVar2);
      plVar4 = FUN_1800e0100(*(longlong *)(*(longlong *)(param_1 + 0x198) + 0x1970),local_res8,
                             *(uint *)(param_1 + 0x180),iVar7);
      plVar1 = *(longlong **)
                (*(longlong *)(param_1 + 0x188) + 0x6d0 + (ulonglong)*(uint *)(param_1 + 400) * 0x20
                );
      (**(code **)(*plVar1 + 0x90))
                (plVar1,*(undefined8 *)(param_1 + 0x168 + uVar8 * 8),&local_c8,*plVar4);
      uVar8 = (ulonglong)(iVar7 + 1U);
    } while (iVar7 + 1U < 3);
  }
LAB_18003f608:
  uVar5 = FUN_1800e0ec4(*(longlong *)(*(longlong *)(param_1 + 0x198) + 0x1558) + 8,'\0');
  return CONCAT71((int7)((ulonglong)uVar5 >> 8),uVar6);
LAB_18003f5b7:
  while ((int)uVar8 != 0) {
    uVar8 = (ulonglong)((int)uVar8 - 1);
    (**(code **)(**(longlong **)(param_1 + 0x168 + uVar8 * 8) + 0x10))();
  }
  uVar2 = *(uint *)(param_1 + 0x180);
  if (uVar2 != 0xffffffff) {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x198) + 0x1970);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
    FUN_1800df8a8(lVar3,uVar2,3);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x180) = 0xffffffff;
  uVar6 = 0;
  goto LAB_18003f608;
}

