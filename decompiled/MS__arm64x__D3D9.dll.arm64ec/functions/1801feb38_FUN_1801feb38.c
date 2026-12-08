/*
 * FUN_1801feb38 at 1801feb38
 * undefined FUN_1801feb38(void)
 * Address ranges: 1801feb38-1801febe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801feb38(longlong param_1,uint param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  code *extraout_x11;
  longlong lVar3;
  
  lVar3 = param_1 + (ulonglong)param_2 * 0x18c0;
  thunk_FUN_1802239d8(param_1 + 0x620);
  lVar2 = lVar3 + 0x710;
  lVar1 = 0;
  do {
    if (param_3 == *(longlong *)(lVar2 + lVar1 * 8)) {
      *(undefined8 *)(lVar2 + lVar1 * 8) = 0;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0x10);
  lVar3 = lVar3 + 0x790;
  lVar2 = 0;
  do {
    if (param_3 == *(longlong *)(lVar3 + lVar2 * 8)) {
      *(undefined8 *)(lVar3 + lVar2 * 8) = 0;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x10);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(param_3);
  thunk_FUN_1802239ec(param_1 + 0x620);
  return;
}

