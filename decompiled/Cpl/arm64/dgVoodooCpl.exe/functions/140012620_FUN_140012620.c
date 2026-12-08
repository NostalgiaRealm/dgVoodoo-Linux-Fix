/*
 * FUN_140012620 at 140012620
 * undefined8 __cdecl FUN_140012620(longlong param_1, uint param_2, undefined2 * param_3)
 * Address ranges: 140012620-1400126b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140012620(longlong param_1,uint param_2,undefined2 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  FUN_1400123b0(param_1);
  if (*(char *)(param_1 + 0x22) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x58))();
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x58))();
    if (param_2 < uVar1) {
      *param_3 = 0;
      uVar2 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x60))
                        (*(longlong **)(param_1 + 0x10),param_2);
      (**(code **)(**(longlong **)(param_1 + 0x10) + 0x28))
                (*(longlong **)(param_1 + 0x10),uVar2,param_3);
      return 1;
    }
  }
  return 0;
}

