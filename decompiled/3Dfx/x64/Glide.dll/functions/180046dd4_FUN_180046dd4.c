/*
 * FUN_180046dd4 at 180046dd4
 * undefined __fastcall FUN_180046dd4(longlong param_1, ulonglong param_2, ulonglong param_3, undefined4 param_4, uint param_5)
 * Address ranges: 180046dd4-180046e65
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046dd4(longlong param_1,ulonglong param_2,ulonglong param_3,undefined4 param_4,
                  uint param_5)

{
  bool bVar1;
  uint uVar2;
  
  if ((*(longlong *)(param_1 + 0xb10) != 0) && (param_2 != 0)) {
    uVar2 = FUN_180042604(*(longlong **)(param_1 + 0xb18),param_2,param_3,param_4,
                          *(longlong *)(param_1 + 0xb10),param_1,param_5,
                          *(longlong *)(param_1 + 0xb78));
    if (*(int *)(*(longlong *)(param_1 + 0xb10) + 0x30) != 3) {
      bVar1 = FUN_18004210c(uVar2,param_5,(byte)param_4);
      if (bVar1) {
        FUN_1800464b0(param_1,param_2,(int)param_3,uVar2,param_5);
      }
    }
  }
  return;
}

