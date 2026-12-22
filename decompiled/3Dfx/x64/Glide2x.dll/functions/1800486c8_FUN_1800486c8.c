/*
 * FUN_1800486c8 at 1800486c8
 * char __fastcall FUN_1800486c8(longlong param_1, longlong * param_2, uint param_3, uint param_4, undefined8 * param_5, char param_6)
 * Address ranges: 1800486c8-1800487aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800486c8(longlong param_1,longlong *param_2,uint param_3,uint param_4,undefined8 *param_5,
                  char param_6)

{
  char cVar1;
  int iVar2;
  longlong local_res10 [3];
  ulonglong local_48;
  ulonglong local_40;
  
  local_48 = 0;
  local_40 = 0;
  local_res10[0] = 0;
  cVar1 = '\0';
  iVar2 = (**(code **)(*param_2 + 0x40))(param_2,0,&local_48,local_res10);
  if (-1 < iVar2) {
    cVar1 = FUN_180042350(*(longlong **)(param_1 + 0xb18),(ulonglong)param_2);
    if (cVar1 != '\0') {
      FUN_18005dd90((undefined8 *)(local_res10[0] + (ulonglong)param_3),param_5,
                    (ulonglong)(param_4 - param_3));
    }
    local_48 = (ulonglong)param_3;
    local_40 = (ulonglong)param_4;
    (**(code **)(*param_2 + 0x48))(param_2,0);
    if (param_6 != '\0') {
      (**(code **)(*param_2 + 0x48))(param_2,0);
    }
    FUN_180046920(param_1,(ulonglong)param_2,0,1,0);
  }
  return cVar1;
}

