/*
 * FUN_18002e23c at 18002e23c
 * undefined __fastcall FUN_18002e23c(longlong param_1)
 * Address ranges: 18002e23c-18002e3e8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002e23c(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar5;
  ulonglong uVar4;
  
  if (*(int *)(*(longlong *)(param_1 + 0x98) + 0x34) != 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x98) + 0x34) = 0;
  }
  if (*(int *)(*(longlong *)(param_1 + 0x90) + 0x34) != 0) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x90) + 0x34) = 0;
  }
  FUN_18005297c(*(longlong *)(param_1 + 0xb0),param_1 + 0xa8);
  uVar5 = 0;
  if (*(int *)(param_1 + 0xe8) != 0) {
    do {
      lVar2 = *(longlong *)(param_1 + 0xe0);
      uVar4 = 0;
      if (*(int *)(*(longlong *)(lVar2 + uVar5 * 8) + 8) != 0) {
        do {
          FUN_180040abc((longlong *)(*(longlong *)(param_1 + 0xb8) + 0x1a18),
                        *(longlong *)
                         (*(longlong *)(**(longlong **)(lVar2 + uVar5 * 8) + uVar4 * 8) + 0x28));
          puVar1 = *(undefined8 **)
                    (**(longlong **)(*(longlong *)(param_1 + 0xe0) + uVar5 * 8) + uVar4 * 8);
          if (puVar1 != (undefined8 *)0x0) {
            (**(code **)*puVar1)(puVar1,1);
          }
          lVar2 = *(longlong *)(param_1 + 0xe0);
          uVar3 = (int)uVar4 + 1;
          uVar4 = (ulonglong)uVar3;
        } while (uVar3 < *(uint *)(*(longlong *)(lVar2 + uVar5 * 8) + 8));
      }
      puVar1 = *(undefined8 **)(lVar2 + uVar5 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        FUN_18005c7e8((LPVOID)*puVar1);
        FUN_18005c7e8(puVar1);
      }
      uVar3 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)(param_1 + 0xe8));
  }
  FUN_18005c7e8(*(LPVOID *)(param_1 + 0xe0));
  puVar1 = *(undefined8 **)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180041554(puVar1);
    FUN_18005c7e8(puVar1);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (puVar1 != (undefined8 *)0x0) {
    FUN_180041554(puVar1);
    FUN_18005c7e8(puVar1);
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
  FUN_18002e200(param_1);
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  return;
}

