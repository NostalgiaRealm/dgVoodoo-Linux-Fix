/*
 * FUN_1800118f0 at 1800118f0
 * undefined FUN_1800118f0(void)
 * Address ranges: 1800118f0-18001198b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800118f0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  if (*(char *)(lVar2 + 0x885) != *(char *)(lVar2 + 0x661)) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x68))();
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x885) = *(undefined1 *)(lVar2 + 0x661);
  }
  lVar1 = *(longlong *)(param_1 + 0x18);
  if (((*(int *)(lVar1 + 0x878) != *(int *)(lVar2 + 0x654)) ||
      (*(char *)(lVar1 + 0x887) != *(char *)(lVar2 + 0x663))) ||
     (*(int *)(lVar1 + 0x87c) != *(int *)(lVar2 + 0x658))) {
    *(int *)(lVar1 + 0x878) = *(int *)(lVar2 + 0x654);
    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x887) = *(undefined1 *)(lVar2 + 0x663);
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x87c) = *(undefined4 *)(lVar2 + 0x658);
  }
  return;
}

