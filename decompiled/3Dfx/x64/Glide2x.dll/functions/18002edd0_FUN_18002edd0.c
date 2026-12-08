/*
 * FUN_18002edd0 at 18002edd0
 * undefined __fastcall FUN_18002edd0(longlong param_1, undefined8 * param_2, uint param_3, int param_4)
 * Address ranges: 18002edd0-18002ee88
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002edd0(longlong param_1,undefined8 *param_2,uint param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int local_48 [10];
  
  uVar3 = 0;
  iVar2 = (**(code **)(**(longlong **)(param_1 + 0x3200) + 0x70))
                    (*(longlong **)(param_1 + 0x3200),local_48);
  if (((-1 < iVar2) && (local_48[0] == 4)) &&
     (cVar1 = FUN_180043760(*(longlong **)(*(longlong *)(param_1 + 0x31b0) + 0x1b900),
                            *(ulonglong *)(param_1 + 0x3200),uVar3), cVar1 != '\0')) {
    FUN_1800498a0(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                  *(longlong **)(param_1 + 0x3200),param_3,param_3 + param_4,param_2,'\0');
    return;
  }
  FUN_180049aac(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                *(ulonglong *)(param_1 + 0x3200),
                (longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1710),param_3,param_3 + param_4,
                param_2);
  return;
}

