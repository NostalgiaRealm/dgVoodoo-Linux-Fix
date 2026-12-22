/*
 * FUN_1800ff518 at 1800ff518
 * undefined FUN_1800ff518(void)
 * Address ranges: 1800ff518-1800ff73f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ff518(longlong param_1,undefined8 param_2,longlong param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  
  iVar2 = func_0x00018021ccb0(param_2,&DAT_180222448,0x10);
  if (iVar2 == 0) {
    uVar4 = *(uint *)(param_1 + 0x30);
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        if (*(longlong *)(*(longlong *)(param_1 + 0x28) + uVar3 * 8) == param_3) {
          if ((int)uVar3 == -1) {
            return;
          }
          while (uVar1 = (int)uVar3 + 1, uVar1 < uVar4) {
            *(undefined8 *)(*(longlong *)(param_1 + 0x28) + uVar3 * 8) =
                 *(undefined8 *)(*(longlong *)(param_1 + 0x28) + (ulonglong)uVar1 * 8);
            uVar3 = (ulonglong)uVar1;
            uVar4 = *(uint *)(param_1 + 0x30);
          }
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
          return;
        }
        uVar1 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar1;
      } while (uVar1 < uVar4);
    }
  }
  else {
    iVar2 = func_0x00018021ccb0(param_2,&DAT_180222458,0x10);
    if (iVar2 == 0) {
      uVar4 = *(uint *)(param_1 + 0x40);
      uVar3 = 0;
      if (uVar4 != 0) {
        do {
          if (*(longlong *)(*(longlong *)(param_1 + 0x38) + uVar3 * 8) == param_3) {
            if ((int)uVar3 == -1) {
              return;
            }
            while (uVar1 = (int)uVar3 + 1, uVar1 < uVar4) {
              *(undefined8 *)(*(longlong *)(param_1 + 0x38) + uVar3 * 8) =
                   *(undefined8 *)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar1 * 8);
              uVar3 = (ulonglong)uVar1;
              uVar4 = *(uint *)(param_1 + 0x40);
            }
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
            return;
          }
          uVar1 = (int)uVar3 + 1;
          uVar3 = (ulonglong)uVar1;
        } while (uVar1 < uVar4);
      }
    }
    else {
      iVar2 = func_0x00018021ccb0(param_2,&DAT_180222468,0x10);
      if (iVar2 == 0) {
        uVar4 = *(uint *)(param_1 + 0x50);
        uVar3 = 0;
        if (uVar4 != 0) {
          do {
            if (*(longlong *)(*(longlong *)(param_1 + 0x48) + uVar3 * 8) == param_3) {
              if ((int)uVar3 == -1) {
                return;
              }
              while (uVar1 = (int)uVar3 + 1, uVar1 < uVar4) {
                *(undefined8 *)(*(longlong *)(param_1 + 0x48) + uVar3 * 8) =
                     *(undefined8 *)(*(longlong *)(param_1 + 0x48) + (ulonglong)uVar1 * 8);
                uVar3 = (ulonglong)uVar1;
                uVar4 = *(uint *)(param_1 + 0x50);
              }
              *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
              return;
            }
            uVar1 = (int)uVar3 + 1;
            uVar3 = (ulonglong)uVar1;
          } while (uVar1 < uVar4);
        }
      }
      else {
        iVar2 = func_0x00018021ccb0(param_2,&DAT_180222478,0x10);
        if (iVar2 == 0) {
          uVar4 = *(uint *)(param_1 + 0x60);
          uVar3 = 0;
          if (uVar4 != 0) {
            do {
              if (*(longlong *)(*(longlong *)(param_1 + 0x58) + uVar3 * 8) == param_3) {
                if ((int)uVar3 == -1) {
                  return;
                }
                while (uVar1 = (int)uVar3 + 1, uVar1 < uVar4) {
                  *(undefined8 *)(*(longlong *)(param_1 + 0x58) + uVar3 * 8) =
                       *(undefined8 *)(*(longlong *)(param_1 + 0x58) + (ulonglong)uVar1 * 8);
                  uVar3 = (ulonglong)uVar1;
                  uVar4 = *(uint *)(param_1 + 0x60);
                }
                *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
                return;
              }
              uVar1 = (int)uVar3 + 1;
              uVar3 = (ulonglong)uVar1;
            } while (uVar1 < uVar4);
          }
        }
      }
    }
  }
  return;
}

