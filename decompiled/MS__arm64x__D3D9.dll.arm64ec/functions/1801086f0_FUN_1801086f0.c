/*
 * FUN_1801086f0 at 1801086f0
 * undefined FUN_1801086f0(void)
 * Address ranges: 1801086f0-1801087db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801086f0(longlong param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  longlong lVar4;
  code *extraout_x11;
  
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  uVar1 = *(uint *)(param_1 + 0xe38);
  while (uVar1 != 0) {
    lVar4 = *(longlong *)(param_1 + 0xe30);
    uVar1 = uVar1 - 1;
    (*(code *)puVar3)();
    (*extraout_x11)(param_1,*(undefined8 *)(lVar4 + (ulonglong)uVar1 * 8),param_2);
  }
  FUN_180222cb8(*(undefined8 *)(param_1 + 0xe30));
  *(undefined8 *)(param_1 + 0xe30) = 0;
  *(undefined8 *)(param_1 + 0xe38) = 0;
  lVar4 = DAT_18024d948;
  iVar2 = *(int *)(DAT_18024d948 + 0x370) + -1;
  *(int *)(DAT_18024d948 + 0x370) = iVar2;
  if ((iVar2 == 0) && (DAT_180258ba0 != 0)) {
    if (*(char *)(lVar4 + 0x7e8) != '\0') {
      thunk_FUN_180224360(*(undefined4 *)(lVar4 + 0x374),0x12,0,0);
      thunk_FUN_180223bcc(DAT_180258ba0,0xffffffff);
    }
    thunk_FUN_180223b04(DAT_180258ba0);
    DAT_180258ba0 = 0;
    *(undefined8 *)(lVar4 + 0x378) = 0;
    thunk_FUN_180223b40(lVar4 + 0x388);
  }
  *(undefined8 *)(param_1 + 0xea0) = 0;
  return;
}

