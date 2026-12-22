/*
 * FUN_10007470 at 10007470
 * undefined FUN_10007470(void)
 * Address ranges: 10007470-100074d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10007470(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x904) = 0;
    puVar2 = (undefined2 *)(param_1 + 0x908);
  }
  else {
    if (param_2 != 1) {
      if (param_2 != 10) {
        return;
      }
      *(undefined1 *)(param_1 + 0x904) = 0;
      *(undefined2 *)(param_1 + 0x906) = 0;
      *(undefined1 *)(param_1 + 0x90a) = 0;
      puVar1 = (undefined1 *)(param_1 + 0x229);
      goto LAB_100074c8;
    }
    *(undefined1 *)(param_1 + 0x907) = 0;
    puVar2 = (undefined2 *)(param_1 + 0x905);
  }
  *puVar2 = 0;
  puVar1 = (undefined1 *)(param_1 + 0x90a);
LAB_100074c8:
  *puVar1 = 0;
  *(undefined1 *)(param_1 + 0x90c) = 0;
  return;
}

