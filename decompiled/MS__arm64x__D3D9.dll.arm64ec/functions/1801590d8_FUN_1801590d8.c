/*
 * FUN_1801590d8 at 1801590d8
 * undefined FUN_1801590d8(void)
 * Address ranges: 1801590d8-1801591b7;18015920c-1801592ef;18015933c-180159397
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801590d8(longlong param_1,int param_2,int param_3,longlong param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong uVar7;
  longlong lVar8;
  
  lVar6 = *(longlong *)(param_1 + 0xf6e0);
  iVar1 = param_3;
  if (0x200 < (uint)(param_3 - param_2)) {
    iVar1 = param_2 + 0x200;
  }
  lVar8 = lVar6 + 0x12c0;
  FUN_18021af30(lVar8);
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if (*(char *)(lVar6 + 0x1500) != '\0') {
    iVar2 = (iVar1 - param_2) * 0x10;
    lVar4 = FUN_18021af80(lVar8);
    if (lVar4 != 0) {
      FUN_1801012e0(lVar6 + 0x1300);
      *(ulonglong *)(lVar4 + 8) = (ulonglong)(iVar2 + 0x18);
      *(longlong *)(lVar4 + 0x18) = param_1;
      *(int *)(lVar4 + 0x20) = param_2;
      *(int *)(lVar4 + 0x24) = iVar1;
      uVar7 = lVar4 + 0x2fU & 0xfffffffffffffff8;
      *(ulonglong *)(lVar4 + 0x10) = uVar7;
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(uVar7,param_4,iVar2);
    }
    FUN_18021b280(lVar8);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar8);
  }
  plVar5 = *(longlong **)(lVar6 + 0x14e0);
  *plVar5 = param_4;
  plVar5[1] = param_1;
  *(int *)(plVar5 + 2) = param_2;
  *(int *)((longlong)plVar5 + 0x14) = iVar1;
  (*(code *)puVar3)();
  (*extraout_x11)();
  FUN_18021b280(lVar8);
  if (iVar1 != param_3) {
    lVar8 = *(longlong *)(param_1 + 0xf6e0);
    lVar6 = lVar8 + 0x12c0;
    FUN_18021af30(lVar6);
    param_4 = param_4 + (ulonglong)(uint)(iVar1 << 2) * 4;
    if (*(char *)(lVar8 + 0x1500) != '\0') {
      iVar2 = (param_3 - iVar1) * 0x10;
      lVar4 = FUN_18021af80(lVar6);
      if (lVar4 != 0) {
        FUN_1801012e0(lVar8 + 0x1300);
        *(ulonglong *)(lVar4 + 8) = (ulonglong)(iVar2 + 0x18);
        *(longlong *)(lVar4 + 0x18) = param_1;
        *(int *)(lVar4 + 0x20) = iVar1;
        *(int *)(lVar4 + 0x24) = param_3;
        uVar7 = lVar4 + 0x2fU & 0xfffffffffffffff8;
        *(ulonglong *)(lVar4 + 0x10) = uVar7;
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(uVar7,param_4,iVar2);
      }
      FUN_18021b280(lVar6);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar6);
    }
    plVar5 = *(longlong **)(lVar8 + 0x14e0);
    *plVar5 = param_4;
    plVar5[1] = param_1;
    *(int *)(plVar5 + 2) = iVar1;
    *(int *)((longlong)plVar5 + 0x14) = param_3;
    (*(code *)puVar3)();
    (*extraout_x11_00)();
    FUN_18021b280(lVar6);
  }
  return;
}

