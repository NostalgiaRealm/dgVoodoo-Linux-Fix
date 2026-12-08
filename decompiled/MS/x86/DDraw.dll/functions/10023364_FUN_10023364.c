/*
 * FUN_10023364 at 10023364
 * undefined4 __stdcall FUN_10023364(int param_1, int param_2, int param_3)
 * Address ranges: 10023364-100233b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10023364(int param_1,int param_2,int param_3)

{
  void *this;
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80070057;
  if ((param_3 == 0) && (uVar2 = 0x88760005, *(char *)(param_1 + 0x5c) == '\0')) {
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined1 *)(param_1 + 0x5c) = 1;
    if (param_2 != 0) {
      this = *(void **)(param_2 + 4);
      *(void **)(param_1 + 0x58) = this;
      uVar1 = FUN_10025904(this,param_1);
      if ((char)uVar1 == '\0') {
        uVar2 = 0x80004005;
        *(undefined1 *)(param_1 + 0x5c) = 0;
      }
    }
  }
  return uVar2;
}

