/*
 * FUN_1800bc0e4 at 1800bc0e4
 * undefined8 __fastcall FUN_1800bc0e4(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800bc0e4-1800bc1d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800bc0e4(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  char cVar8;
  ulonglong uVar9;
  undefined1 local_res10 [24];
  
  uVar6 = 0x8876086c;
  if (param_2 != (undefined8 *)0x0) {
    FUN_1800fa6b0(param_2,*(undefined8 **)(param_1 + 0x60),0x130);
    lVar2 = *(longlong *)(param_1 + 0x50);
    uVar1 = *(uint *)(param_1 + -0x59d4);
    *(uint *)((longlong)param_2 + 4) = uVar1;
    uVar9 = (ulonglong)uVar1;
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(*(longlong *)(lVar2 + 0x78) + uVar9 * 0x10);
    if (*(int *)(*(longlong *)(lVar2 + 0x78) + 4 + uVar9 * 0x10) == 0) {
      uVar4 = *(undefined4 *)(*(longlong *)(lVar2 + 0x78) + 8 + uVar9 * 0x10);
    }
    else {
      uVar4 = 0;
    }
    *(undefined4 *)(param_2 + 0x1d) = uVar4;
    *(undefined4 *)((longlong)param_2 + 0xe4) =
         *(undefined4 *)(*(longlong *)(lVar2 + 0x78) + 4 + uVar9 * 0x10);
    *(undefined4 *)param_2 = *(undefined4 *)(param_1 + -0x59d0);
    *(undefined4 *)(param_2 + 0x19) = *(undefined4 *)(param_1 + -0x59bc);
    plVar3 = *(longlong **)(&DAT_1801106f0 + (ulonglong)*(uint *)(param_1 + -0x5990) * 0x260);
    if (plVar3 == (longlong *)0x0) {
      iVar5 = (**(code **)(*DAT_18010fd18 + 0x50))
                        (DAT_18010fd18,
                         (&DAT_1801106fc)[(ulonglong)*(uint *)(param_1 + -0x5990) * 0x98]);
      cVar8 = 2 < iVar5;
    }
    else {
      pcVar7 = (char *)(**(code **)(*plVar3 + 0x18))(plVar3,local_res10);
      cVar8 = *pcVar7;
    }
    if (cVar8 == '\0') {
      *(uint *)((longlong)param_2 + 0x1c) = *(uint *)((longlong)param_2 + 0x1c) & 0xfeffffff;
      *(uint *)((longlong)param_2 + 0xd4) = *(uint *)((longlong)param_2 + 0xd4) & 0xfffffff7;
      *(undefined4 *)(param_2 + 0x1b) = 0;
    }
    uVar6 = 0;
  }
  return uVar6;
}

