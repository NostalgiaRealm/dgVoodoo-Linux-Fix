/*
 * FUN_18018c1f8 at 18018c1f8
 * undefined FUN_18018c1f8(void)
 * Address ranges: 18018c1f8-18018c29b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18018c1f8(undefined8 param_1,longlong param_2,undefined8 param_3,uint param_4,
                  undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined1 uVar2;
  
  if (((*(char *)(param_2 + (ulonglong)param_4 + 0xde) != '\x02' || param_4 != 7) ||
      (*(char *)(*(longlong *)(param_2 + 0x10) + 0x4aa0) != '\x01')) ||
     (uVar2 = 1, *(char *)(*(longlong *)(param_2 + 0x10) + 0x4aa1) != '\x01')) {
    uVar2 = 0;
  }
  uVar1 = FUN_180181c98(param_1,param_3,param_2,param_4 | 0x410100,param_5,param_6,
                        *(undefined1 *)(param_2 + (ulonglong)param_4 + 0xee),0,uVar2);
  *(uint *)(param_2 + (ulonglong)param_4 * 4 + 0x100) = uVar1;
  return uVar1 == (param_4 | 0x410100);
}

