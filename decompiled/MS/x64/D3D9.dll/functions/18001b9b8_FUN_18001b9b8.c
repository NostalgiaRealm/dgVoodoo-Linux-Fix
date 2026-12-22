/*
 * FUN_18001b9b8 at 18001b9b8
 * undefined __fastcall FUN_18001b9b8(longlong param_1, undefined4 param_2, int param_3, ulonglong param_4)
 * Address ranges: 18001b9b8-18001baf2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001b9b8(longlong param_1,undefined4 param_2,int param_3,ulonglong param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_3 == 0x10) {
    uVar3 = FUN_18001b774(param_1,(int)param_4);
  }
  else {
    if (param_3 != 0x11) {
      if (param_3 == 0x12) {
        if (*(int *)(*(longlong *)(param_1 + 0x18) + 0x87c) == 1) {
          param_4 = 0;
        }
        else {
          iVar1 = *(int *)(*(longlong *)(param_1 + 0x18) + 0x878);
          if ((iVar1 - 0x100U & 0xfffffbff) == 0) {
            param_4 = 1;
          }
          else if ((iVar1 - 0x300U & 0xfffffeff) == 0) {
            param_4 = 2;
          }
        }
      }
      else if (param_3 == 0x15) {
        uVar3 = *(uint *)(*(longlong *)(param_1 + 0x18) + 0x878);
        uVar2 = uVar3 & 0xff;
        if ((uVar2 < 0x11) && (param_4 = param_4 & 0xffffffff, uVar3 != 0)) {
          param_4 = (ulonglong)uVar2;
        }
      }
      else {
        if (param_3 < 0x13) {
          if (((param_3 == 0x12) || (param_3 == 0xd)) ||
             ((param_3 == 0xe || ((param_3 == 0xf || (param_3 == 0x10)))))) goto LAB_18001bacf;
          bVar4 = param_3 == 0x11;
        }
        else {
          if (((param_3 == 0x13) || (param_3 == 0x14)) || (param_3 == 0x15)) goto LAB_18001bacf;
          bVar4 = param_3 == 0x19;
        }
        if (!bVar4) {
                    /* WARNING: Could not recover jumptable at 0x00018001ba55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x98))();
          return;
        }
      }
      goto LAB_18001bacf;
    }
    uVar3 = FUN_18001b774(param_1,(int)param_4);
  }
  param_4 = (ulonglong)uVar3;
LAB_18001bacf:
                    /* WARNING: Could not recover jumptable at 0x00018001baec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0xa0))
            (*(longlong **)(param_1 + 0x28),param_2,
             *(undefined4 *)(&DAT_1800ff648 + (longlong)param_3 * 4),param_4);
  return;
}

