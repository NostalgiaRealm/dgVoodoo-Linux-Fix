/*
 * FUN_180200648 at 180200648
 * undefined FUN_180200648(void)
 * Address ranges: 180200648-1802006db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180200648(longlong param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  ulonglong uVar1;
  
  if ((*(longlong *)(param_1 + 0xb10) != 0) && (param_2 != 0)) {
    uVar1 = FUN_1802067e0(*(undefined8 *)(param_1 + 0xb18));
    if ((*(int *)(*(longlong *)(param_1 + 0xb10) + 0x30) != 3) &&
       (uVar1 = FUN_180205f30(uVar1,param_5,param_4,uVar1 & 0xffffffff), (uVar1 & 1) != 0)) {
      FUN_1801ff808(param_1,param_2,param_3);
    }
  }
  return;
}

