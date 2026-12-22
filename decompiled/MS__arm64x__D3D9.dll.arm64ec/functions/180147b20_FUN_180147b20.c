/*
 * FUN_180147b20 at 180147b20
 * undefined FUN_180147b20(void)
 * Address ranges: 180147b20-180147c3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180147b20(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                      byte param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_60;
  longlong local_58;
  
  FUN_180209568(param_2,&local_60,param_5 + 1,
                *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18),
                *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78));
  if (local_58 == 0) {
    lVar2 = 0;
  }
  else {
    if ((param_5 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(local_58,param_3,param_4);
    }
    if (*(int *)(param_2 + 0x34) != 0) {
      *(undefined4 *)(param_2 + 0x34) = 0;
    }
    lVar2 = local_60;
    if (local_60 != 0) {
      return local_60;
    }
  }
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  if (*(ulonglong *)(lVar1 + 0xb80) < *(ulonglong *)(lVar1 + 0xb78)) {
    FUN_180204910(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540));
    FUN_180209568(param_2,&local_60,param_5 + 1,
                  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18),
                  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78));
    if (local_58 == 0) {
      lVar2 = 0;
    }
    else {
      if ((param_5 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(local_58,param_3,param_4);
      }
      lVar2 = local_60;
      if (*(int *)(param_2 + 0x34) != 0) {
        *(int *)(param_2 + 0x34) = 0;
      }
    }
  }
  return lVar2;
}

