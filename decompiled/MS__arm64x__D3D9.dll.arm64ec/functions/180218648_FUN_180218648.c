/*
 * FUN_180218648 at 180218648
 * undefined FUN_180218648(void)
 * Address ranges: 180218648-18021878f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180218648(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  code *extraout_x11;
  ulonglong uVar8;
  
  if ((param_1 != 0) && (iVar5 = FUN_1801012d0(param_1 + 0x68), iVar5 == 0)) {
    FUN_180218a98(param_1,0);
    puVar4 = __hybrid_os_arm64x_dispatch_icall;
    uVar8 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      do {
        (*(code *)puVar4)();
        (*extraout_x11)();
        thunk_FUN_18021cd9c(*(undefined8 *)(*(longlong *)(param_1 + 8) + uVar8 * 0x18));
        uVar2 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar2;
      } while (uVar2 < *(uint *)(param_1 + 0x10));
    }
    FUN_18021c0c0(*(undefined8 *)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    uVar2 = DAT_18023f02c;
    iVar5 = DAT_18023f028;
    uVar8 = 0;
    if (*(int *)(param_1 + 0x148) != 0) {
      do {
        lVar1 = uVar8 * 0x18;
        iVar7 = (int)uVar8;
        uVar3 = iVar7 + 1;
        uVar8 = (ulonglong)uVar3;
        *(undefined8 *)
         (*(longlong *)(param_1 + 0x108) + (ulonglong)(uint)(iVar5 * iVar7) + (ulonglong)uVar2) =
             *(undefined8 *)(*(longlong *)(param_1 + 0x140) + lVar1 + 8);
      } while (uVar3 < *(uint *)(param_1 + 0x148));
    }
    if (*(short *)(param_1 + 0x6c) != 0) {
      uVar6 = thunk_FUN_18021d094(0);
      thunk_FUN_18021d6e8(*(undefined2 *)(param_1 + 0x6c),uVar6);
      if (*(longlong *)(param_1 + 0x70) != 0) {
        thunk_FUN_18021cd9c();
        *(undefined8 *)(param_1 + 0x70) = 0;
      }
    }
    thunk_FUN_18021ce28(*(undefined8 *)(param_1 + 0xa8),0,0x8000);
    FUN_1802181e0(param_1);
    FUN_18021c0c0(param_1,0xa10);
  }
  return;
}

