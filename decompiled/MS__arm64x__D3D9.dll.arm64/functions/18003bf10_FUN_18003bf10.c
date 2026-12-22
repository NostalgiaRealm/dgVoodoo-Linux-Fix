/*
 * FUN_18003bf10 at 18003bf10
 * undefined FUN_18003bf10(void)
 * Address ranges: 18003bf10-18003c023
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18003bf10(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                      byte param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_50;
  longlong local_48;
  
  FUN_1800ea9b0(param_2,&local_50,param_5 + 1,
                *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18),
                *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78));
  lVar2 = local_50;
  if (local_48 == 0) {
    lVar2 = 0;
  }
  else {
    if ((param_5 & 1) != 0) {
      thunk_FUN_1800013f0(local_48,param_3,param_4);
    }
    if (*(int *)(param_2 + 0x34) != 0) {
      *(undefined4 *)(param_2 + 0x34) = 0;
    }
    if (lVar2 != 0) {
      return lVar2;
    }
  }
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  if (*(ulonglong *)(lVar1 + 0xb80) < *(ulonglong *)(lVar1 + 0xb78)) {
    FUN_1800ea7f8(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540));
    FUN_1800ea9b0(param_2,&local_50,param_5 + 1,
                  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18),
                  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78));
    if (local_48 == 0) {
      lVar2 = 0;
    }
    else {
      if ((param_5 & 1) != 0) {
        thunk_FUN_1800013f0(local_48,param_3,param_4);
      }
      lVar2 = local_50;
      if (*(int *)(param_2 + 0x34) != 0) {
        *(int *)(param_2 + 0x34) = 0;
      }
    }
  }
  return lVar2;
}

