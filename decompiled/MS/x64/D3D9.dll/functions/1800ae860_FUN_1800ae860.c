/*
 * FUN_1800ae860 at 1800ae860
 * undefined __fastcall FUN_1800ae860(void)
 * Address ranges: 1800ae860-1800ae8d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ae860(void)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  puVar1 = FUN_1800f6208();
  if (puVar1 != (undefined8 *)0x0) {
    uVar3 = *(uint *)(puVar1 + 0x10);
    uVar4 = 0;
    if (uVar3 != 0) {
      do {
        iVar2 = (int)uVar4;
        if (*(undefined ***)(puVar1[0xf] + uVar4 * 8) == &PTR_PTR_18010fba0) {
          if (iVar2 != -1) {
            uVar5 = iVar2 + 1;
            if (uVar5 < uVar3) {
              do {
                uVar4 = (ulonglong)uVar5;
                uVar3 = uVar5 - 1;
                uVar5 = uVar5 + 1;
                *(undefined8 *)(puVar1[0xf] + (ulonglong)uVar3 * 8) =
                     *(undefined8 *)(puVar1[0xf] + uVar4 * 8);
              } while (uVar5 < *(uint *)(puVar1 + 0x10));
            }
            *(int *)(puVar1 + 0x10) = *(int *)(puVar1 + 0x10) + -1;
          }
          break;
        }
        uVar4 = (ulonglong)(iVar2 + 1U);
      } while (iVar2 + 1U < uVar3);
    }
    FUN_1800f6298(puVar1);
  }
  return;
}

