/*
 * FUN_180024748 at 180024748
 * undefined __cdecl FUN_180024748(longlong param_1, byte param_2, byte param_3)
 * Address ranges: 180024748-18002484f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180024748(longlong param_1,byte param_2,byte param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lStack_40;
  longlong local_38;
  
  uVar2 = FUN_180024938(param_1,(uint)param_2,(uint)param_3);
  if ((uVar2 & 1) == 0) {
    if (*(int *)(*(longlong *)(param_1 + 0x2c8) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2c8) + 0x34) = 0;
    }
    if (*(int *)(*(longlong *)(param_1 + 0x2c0) + 0x34) != 0) {
      *(undefined4 *)(*(longlong *)(param_1 + 0x2c0) + 0x34) = 0;
    }
    FUN_1800471e8(*(longlong *)(param_1 + 0x2c0),&lStack_40,param_2 + 1,0,0);
    lVar1 = local_38;
    if (local_38 != 0) {
      FUN_1800471e8(*(longlong *)(param_1 + 0x2c8),&lStack_40,param_3 + 1,0,0);
      if (local_38 == 0) {
        if (*(int *)(*(longlong *)(param_1 + 0x2c0) + 0x34) != 0) {
          *(undefined4 *)(*(longlong *)(param_1 + 0x2c0) + 0x34) = 0;
        }
      }
      else {
        *(longlong *)(param_1 + 0x250) = lVar1;
        *(longlong *)(param_1 + 0x260) = lVar1;
        *(longlong *)(param_1 + 0x268) = local_38;
        if ((param_2 & 1) == 0) {
          *(ulonglong *)(param_1 + 0x260) =
               lVar1 + (ulonglong)(0x4000 - *(int *)(param_1 + 0x234)) * 0x50;
        }
        else {
          *(undefined4 *)(param_1 + 0x234) = 0x4000;
          *(undefined4 *)(param_1 + 0x270) = 0;
        }
        *(longlong *)(param_1 + 0x240) = local_38;
        if ((param_3 & 1) == 0) {
          local_38 = local_38 + (ulonglong)(0x4000 - *(int *)(param_1 + 0x238)) * 4;
          *(longlong *)(param_1 + 0x268) = local_38;
        }
        else {
          *(undefined4 *)(param_1 + 0x238) = 0x4000;
        }
        *(longlong *)(param_1 + 0x248) = local_38;
      }
    }
  }
  return;
}

