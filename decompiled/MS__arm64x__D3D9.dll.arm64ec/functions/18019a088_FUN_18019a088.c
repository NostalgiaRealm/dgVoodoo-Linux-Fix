/*
 * FUN_18019a088 at 18019a088
 * undefined FUN_18019a088(void)
 * Address ranges: 18019a088-18019a19b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18019a088(longlong param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_40 [8];
  
  if (*(longlong *)(param_1 + 0xb8) == 0) {
    FUN_1801bae18(local_40,*(undefined4 *)(param_1 + 0x2c));
    FUN_1801986d8(param_1 + 0xa0,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),
                  *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),1,local_40[0],0,0,
                  0,3,0,0x30000,0,0,0,0);
    uVar3 = 0;
    if (*(int *)(param_1 + 0x34) != 0) {
      do {
        uVar2 = 0;
        if (*(int *)(param_1 + 0x30) != 0) {
          do {
            FUN_1801bb260(param_1,*(undefined4 *)(param_1 + 0x28),uVar2);
            uVar1 = FUN_1801bb218(param_1,*(undefined4 *)(param_1 + 0x24));
            thunk_FUN_180223f00(*(longlong *)(param_1 + 0x90) +
                                (ulonglong)(uVar2 + *(int *)(param_1 + 0x3c) * uVar3) * 0x28 + 0x18,
                                0,0,uVar1);
            uVar2 = uVar2 + 1;
          } while (uVar2 < *(uint *)(param_1 + 0x30));
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x34));
    }
  }
  return *(longlong *)(param_1 + 0xb8) != 0;
}

