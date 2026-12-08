/*
 * FUN_14001a07c at 14001a07c
 * longlong __fastcall FUN_14001a07c(undefined8 * param_1, char * param_2)
 * Address ranges: 14001a07c-14001a0c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_14001a07c(undefined8 *param_1,char *param_2)

{
  ulonglong uVar1;
  
  uVar1 = FUN_140024fd0(param_2);
  FUN_1400248d0(param_1,(undefined8 *)param_2,uVar1 & 0xffffffff);
  *(undefined1 *)((uVar1 & 0xffffffff) + (longlong)param_1) = 0;
  return (longlong)param_1 + (uVar1 & 0xffffffff) + 1;
}

