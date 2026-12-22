/*
 * FUN_18008756c at 18008756c
 * undefined __fastcall FUN_18008756c(undefined8 param_1, longlong * param_2, longlong param_3)
 * Address ranges: 18008756c-18008764b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008756c(undefined8 param_1,longlong *param_2,longlong param_3)

{
  uint uVar1;
  ulonglong uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  
  uVar2 = 0;
  uVar4 = 0xff;
  do {
    bVar6 = *(byte *)(*(longlong *)(param_3 + 0x10) + 0x10 + uVar2);
    if (((bVar6 != 0) && (*(char *)(*(longlong *)(param_3 + 0x10) + uVar2) != -1)) &&
       (*(char *)(param_3 + 0xde + uVar2) != -1)) {
      bVar3 = 1;
      if (1 < (byte)(*(char *)(param_3 + 0xee + uVar2) - 5U)) {
        bVar3 = bVar6;
      }
      FUN_1800ec010(param_2,3,0x300005f,(ulonglong)((uint)bVar3 << 4 | 0x101002));
    }
    uVar5 = (int)uVar2 + 1;
    uVar2 = (ulonglong)uVar5;
  } while (uVar5 < 0x10);
  if (*(char *)(param_3 + 0x2c8) != '\0') {
    uVar5 = 0;
    bVar6 = 0;
    uVar2 = 0;
    do {
      uVar1 = (uint)uVar2;
      if (*(int *)(param_3 + 0x100 + uVar2 * 4) != 0) {
        if (uVar1 < uVar4) {
          uVar4 = uVar1;
        }
        if (uVar5 < uVar1) {
          uVar5 = uVar1;
        }
        bVar6 = bVar6 | *(byte *)(*(longlong *)(param_3 + 0x10) + 0x10 + uVar2);
      }
      uVar2 = (ulonglong)(uVar1 + 1);
    } while (uVar1 + 1 < 0x10);
    FUN_1800ec010(param_2,4,0x400005b,(ulonglong)((uint)bVar6 << 4 | 0x101002));
  }
  return;
}

