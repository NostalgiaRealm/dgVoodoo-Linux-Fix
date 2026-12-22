/*
 * FUN_18007a4b0 at 18007a4b0
 * undefined FUN_18007a4b0(void)
 * Address ranges: 18007a4b0-18007a553
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18007a4b0(undefined8 param_1,longlong param_2,undefined8 param_3,uint param_4,
                  undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined1 uVar2;
  
  if (((*(char *)(param_2 + (ulonglong)param_4 + 0xde) != '\x02' || param_4 != 7) ||
      (*(char *)(*(longlong *)(param_2 + 0x10) + 0x4aa0) != '\x01')) ||
     (uVar2 = 1, *(char *)(*(longlong *)(param_2 + 0x10) + 0x4aa1) != '\x01')) {
    uVar2 = 0;
  }
  uVar1 = FUN_1800715a8(param_1,param_3,param_2,param_4 | 0x410100,param_5,param_6,
                        *(undefined1 *)(param_2 + (ulonglong)param_4 + 0xee),0,uVar2);
  *(uint *)(param_2 + (ulonglong)param_4 * 4 + 0x100) = uVar1;
  return uVar1 == (param_4 | 0x410100);
}

