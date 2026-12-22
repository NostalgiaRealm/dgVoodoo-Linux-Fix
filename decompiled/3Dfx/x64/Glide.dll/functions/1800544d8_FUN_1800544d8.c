/*
 * FUN_1800544d8 at 1800544d8
 * undefined __fastcall FUN_1800544d8(longlong * param_1, uint param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 1800544d8-180054556
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800544d8(longlong *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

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
        FUN_18005441c(param_1,(ulonglong)param_2 * 4);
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

