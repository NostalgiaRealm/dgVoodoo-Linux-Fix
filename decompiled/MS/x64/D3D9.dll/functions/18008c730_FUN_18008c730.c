/*
 * FUN_18008c730 at 18008c730
 * undefined8 __fastcall FUN_18008c730(longlong param_1, undefined8 * param_2, undefined8 * param_3, undefined8 * param_4, undefined8 * param_5, uint param_6)
 * Address ranges: 18008c730-18008c796
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18008c730(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
             undefined8 *param_5,uint param_6)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  
  if (param_6 < 0xe) {
    uVar1 = (ulonglong)param_6;
    *param_2 = *(undefined8 *)
                (param_1 + 0x1d308 + (longlong)*(char *)(param_1 + 0x98 + uVar1 * 4) * 8);
    *param_3 = *(undefined8 *)
                (param_1 + 0x1d308 + (longlong)*(char *)(param_1 + 0x99 + uVar1 * 4) * 8);
    *param_4 = *(undefined8 *)
                (param_1 + 0x1d308 + (longlong)*(char *)(param_1 + 0x9a + uVar1 * 4) * 8);
    *param_5 = *(undefined8 *)
                (param_1 + 0x1d308 + (longlong)*(char *)(param_1 + 0x9b + uVar1 * 4) * 8);
    return CONCAT71((int7)((ulonglong)param_5 >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}

