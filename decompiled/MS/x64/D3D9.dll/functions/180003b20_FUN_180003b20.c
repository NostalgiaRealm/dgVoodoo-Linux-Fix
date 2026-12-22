/*
 * FUN_180003b20 at 180003b20
 * int __fastcall FUN_180003b20(undefined8 param_1, ulonglong param_2, int param_3, int param_4, uint param_5)
 * Address ranges: 180003b20-180003b6d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180003b20(undefined8 param_1,ulonglong param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined8 *puVar2;
  
  iVar1 = *(int *)(DAT_18010fd20 + 0x86c);
  if (iVar1 == 0) {
    if (param_4 != 0) {
      if (param_4 != 1) {
        return param_4;
      }
      puVar2 = &DAT_1801101d8;
      if (param_3 == 2) {
        puVar2 = &DAT_1801101e8;
      }
      return *(int *)(puVar2[(param_2 & 0xffffffff) * 5] + (ulonglong)param_5 * 4);
    }
    iVar1 = 1;
  }
  return iVar1;
}

