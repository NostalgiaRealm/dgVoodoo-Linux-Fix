/*
 * FUN_1800be620 at 1800be620
 * undefined8 __fastcall FUN_1800be620(longlong param_1, uint param_2, undefined8 * param_3)
 * Address ranges: 1800be620-1800be65b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800be620(longlong param_1,uint param_2,undefined8 *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0x8876086c;
  if (param_2 < *(uint *)(param_1 + -0x5a00)) {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + -0x5a08) + (ulonglong)param_2 * 8);
    uVar2 = FUN_1800c2284(-(ulonglong)(lVar1 != 0) & lVar1 - 8U,(longlong *)&DAT_1800fe6e0,param_3);
  }
  return uVar2;
}

