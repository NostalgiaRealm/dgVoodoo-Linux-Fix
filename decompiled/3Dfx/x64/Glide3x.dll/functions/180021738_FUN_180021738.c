/*
 * FUN_180021738 at 180021738
 * undefined __fastcall FUN_180021738(longlong param_1, undefined8 * param_2, uint param_3, int param_4)
 * Address ranges: 180021738-1800217f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180021738(longlong param_1,undefined8 *param_2,uint param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int local_48 [10];
  
  uVar3 = 0;
  iVar2 = (**(code **)(**(longlong **)(param_1 + 0x3380) + 0x70))
                    (*(longlong **)(param_1 + 0x3380),local_48);
  if (((-1 < iVar2) && (local_48[0] == 4)) &&
     (cVar1 = FUN_180045d6c(*(longlong **)(*(longlong *)(param_1 + 0x3330) + 0x1b900),
                            *(ulonglong *)(param_1 + 0x3380),uVar3), cVar1 != '\0')) {
    FUN_18004beac(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                  *(longlong **)(param_1 + 0x3380),param_3,param_3 + param_4,param_2,'\0');
    return;
  }
  FUN_18004c0b8(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                *(ulonglong *)(param_1 + 0x3380),
                (longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1710),param_3,param_3 + param_4,
                param_2);
  return;
}

