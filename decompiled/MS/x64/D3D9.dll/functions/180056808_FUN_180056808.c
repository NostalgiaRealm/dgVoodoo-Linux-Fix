/*
 * FUN_180056808 at 180056808
 * undefined __fastcall FUN_180056808(longlong param_1, ulonglong * param_2)
 * Address ranges: 180056808-1800569e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180056808(longlong param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint local_res8 [2];
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x80));
  FUN_180056770(param_1,*param_2);
  local_res8[0] = *(uint *)(param_1 + 0x54);
  if (local_res8[0] == 0xffffffff) {
LAB_1800568f9:
    uVar5 = *(uint *)(param_1 + 0x48);
    uVar2 = *(uint *)(param_1 + 0x4c);
    local_res8[0] = uVar5;
    if (uVar5 == uVar2) {
      uVar8 = 0x10;
      if (uVar2 != 0) {
        uVar8 = (ulonglong)(uVar2 * 2);
      }
      puVar4 = (undefined8 *)thunk_FUN_1800f9ccc(uVar8 * 0x40);
      if (puVar4 == (undefined8 *)0x0) goto LAB_1800569c6;
      FUN_1800fa6b0(puVar4,*(undefined8 **)(param_1 + 0x40),
                    (ulonglong)*(uint *)(param_1 + 0x4c) << 6);
      FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x40));
      *(undefined8 **)(param_1 + 0x40) = puVar4;
      *(int *)(param_1 + 0x4c) = (int)uVar8;
    }
    uVar8 = param_2[1];
    lVar3 = *(longlong *)(param_1 + 0x40);
    lVar6 = (ulonglong)*(uint *)(param_1 + 0x48) * 0x40;
    *(ulonglong *)(lVar6 + lVar3) = *param_2;
    ((ulonglong *)(lVar6 + lVar3))[1] = uVar8;
    uVar8 = param_2[3];
    puVar1 = (ulonglong *)(lVar6 + 0x10 + lVar3);
    *puVar1 = param_2[2];
    puVar1[1] = uVar8;
    uVar8 = param_2[5];
    puVar1 = (ulonglong *)(lVar6 + 0x20 + lVar3);
    *puVar1 = param_2[4];
    puVar1[1] = uVar8;
    uVar8 = param_2[7];
    puVar1 = (ulonglong *)(lVar6 + 0x30 + lVar3);
    *puVar1 = param_2[6];
    puVar1[1] = uVar8;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    if (*(char *)((longlong)param_2 + 0x3c) != '\0') {
      FUN_180056fcc((longlong *)(param_1 + 0x68),param_2,local_res8);
      uVar5 = local_res8[0];
    }
    if (*(int *)(param_1 + 0x54) != -1) {
      *(uint *)((ulonglong)*(uint *)(param_1 + 0x54) * 0x40 + 0x38 + *(longlong *)(param_1 + 0x40))
           = uVar5;
    }
    *(uint *)(param_1 + 0x54) = uVar5;
    if (*(int *)(param_1 + 0x50) == -1) {
      *(uint *)(param_1 + 0x50) = uVar5;
    }
  }
  else {
    if (*(longlong *)((ulonglong)local_res8[0] * 0x40 + *(longlong *)(param_1 + 0x40)) != 0) {
      local_res8[0] =
           *(uint *)((ulonglong)local_res8[0] * 0x40 + 0x38 + *(longlong *)(param_1 + 0x40));
      if (local_res8[0] == 0xffffffff) goto LAB_1800568f9;
    }
    if (*(char *)((longlong)param_2 + 0x3c) != '\0') {
      FUN_180056fcc((longlong *)(param_1 + 0x68),param_2,local_res8);
    }
    lVar7 = (ulonglong)local_res8[0] * 0x40;
    lVar6 = 0;
    *(ulonglong *)(lVar7 + *(longlong *)(param_1 + 0x40)) = *param_2;
    *(ulonglong *)(*(longlong *)(param_1 + 0x40) + 8 + lVar7) = param_2[1];
    *(ulonglong *)(*(longlong *)(param_1 + 0x40) + 0x10 + lVar7) = param_2[2];
    lVar3 = *(longlong *)(param_1 + 0x40);
    uVar8 = param_2[4];
    puVar1 = (ulonglong *)(lVar3 + 0x18 + lVar7);
    *puVar1 = param_2[3];
    puVar1[1] = uVar8;
    uVar8 = param_2[6];
    puVar1 = (ulonglong *)(lVar3 + 0x28 + lVar7);
    *puVar1 = param_2[5];
    puVar1[1] = uVar8;
    do {
      *(undefined1 *)(lVar6 + 0x3c + *(longlong *)(param_1 + 0x40) + lVar7) =
           *(undefined1 *)((longlong)param_2 + lVar6 + 0x3c);
      lVar6 = lVar6 + 1;
    } while (lVar6 != 2);
    *(uint *)(param_1 + 0x54) = local_res8[0];
  }
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
LAB_1800569c6:
                    /* WARNING: Could not recover jumptable at 0x0001800569df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x80));
  return;
}

