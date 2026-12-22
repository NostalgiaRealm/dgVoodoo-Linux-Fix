/*
 * FUN_1800e1100 at 1800e1100
 * undefined __fastcall FUN_1800e1100(longlong param_1, ulonglong param_2, ulonglong param_3, undefined4 param_4, uint param_5)
 * Address ranges: 1800e1100-1800e1191
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e1100(longlong param_1,ulonglong param_2,ulonglong param_3,undefined4 param_4,
                  uint param_5)

{
  bool bVar1;
  uint uVar2;
  
  if ((*(longlong *)(param_1 + 0xb10) != 0) && (param_2 != 0)) {
    uVar2 = FUN_1800e873c(*(longlong **)(param_1 + 0xb18),param_2,param_3,param_4,
                          *(longlong *)(param_1 + 0xb10),param_1,param_5,
                          *(longlong *)(param_1 + 0xb78));
    if (*(int *)(*(longlong *)(param_1 + 0xb10) + 0x30) != 3) {
      bVar1 = FUN_1800e8240(uVar2,param_5,(byte)param_4);
      if (bVar1) {
        FUN_1800e07dc(param_1,param_2,(int)param_3,uVar2,param_5);
      }
    }
  }
  return;
}

