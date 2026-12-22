/*
 * FUN_180054024 at 180054024
 * undefined __fastcall FUN_180054024(longlong * param_1, uint param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180054024-1800540a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180054024(longlong *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  if (param_2 != 0) {
    local_res18 = param_3;
    local_res20 = param_4;
    if ((char)param_1[3] != '\0') {
      if ((ulonglong)param_1[2] < (param_1[1] - *param_1) + (ulonglong)param_2 * 4) {
        FUN_180053f68(param_1,(ulonglong)param_2 * 4);
      }
      puVar2 = &local_res18;
      for (uVar1 = 0; (uint)uVar1 < param_2; uVar1 = (ulonglong)((uint)uVar1 + 1)) {
        *(undefined4 *)(param_1[1] + uVar1 * 4) = *(undefined4 *)puVar2;
        puVar2 = puVar2 + 1;
      }
      param_1[1] = param_1[1] + (ulonglong)param_2 * 4;
    }
  }
  return;
}

