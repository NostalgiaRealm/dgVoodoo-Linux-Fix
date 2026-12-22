/*
 * FUN_1801831f8 at 1801831f8
 * undefined FUN_1801831f8(void)
 * Address ranges: 1801831f8-1801832fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801831f8(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  ulonglong param_5)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  FUN_180182f10();
  if (*(char *)(*(longlong *)(param_2 + 0x10) + 0x48b8) != '\0') {
    if ((param_5 & 1) == 0) {
      uVar3 = 0;
      do {
        lVar1 = param_2 + uVar3 * 4;
        if (*(int *)(lVar1 + 0x100) != 0) {
          *(uint *)(lVar1 + 0x23c) = (uint)uVar3 | *(int *)(param_2 + 0x70) << 0xe | 0x420300;
          FUN_18020ba90(0xe4,*(undefined1 *)(*(longlong *)(param_2 + 0x10) + uVar3 + 0x10));
          FUN_18020d408(param_2 + 0x20,param_4,0x36);
        }
        uVar2 = (uint)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
      } while (uVar2 < 0x10);
      *(undefined4 *)(param_2 + (ulonglong)*(uint *)(param_2 + 0x70) * 4 + 0x60) = 0x10;
      *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
    }
    else {
      *(undefined8 *)(param_2 + 0x244) = *(undefined8 *)(param_2 + 0x108);
      *(undefined8 *)(param_2 + 0x23c) = *(undefined8 *)(param_2 + 0x100);
      *(undefined8 *)(param_2 + 0x254) = *(undefined8 *)(param_2 + 0x118);
      *(undefined8 *)(param_2 + 0x24c) = *(undefined8 *)(param_2 + 0x110);
      *(undefined8 *)(param_2 + 0x264) = *(undefined8 *)(param_2 + 0x128);
      *(undefined8 *)(param_2 + 0x25c) = *(undefined8 *)(param_2 + 0x120);
      *(undefined8 *)(param_2 + 0x274) = *(undefined8 *)(param_2 + 0x138);
      *(undefined8 *)(param_2 + 0x26c) = *(undefined8 *)(param_2 + 0x130);
      *(undefined1 *)(param_2 + 0x2c8) = 1;
    }
  }
  return;
}

