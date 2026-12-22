/*
 * FUN_18008fe04 at 18008fe04
 * undefined __fastcall FUN_18008fe04(longlong param_1, char param_2)
 * Address ranges: 18008fe04-18008fea2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008fe04(longlong param_1,char param_2)

{
  longlong lVar1;
  uint uVar2;
  byte bVar3;
  
  if ((*(int *)(param_1 + -0xa8) != 0) && (*(char *)(param_1 + -0x94) != param_2)) {
    uVar2 = 0;
    *(char *)(param_1 + -0x94) = param_2;
    if (*(int *)(param_1 + -0xac) != 0) {
      lVar1 = param_1 + -0xe0;
      do {
        bVar3 = 0;
        FUN_1800abc74(lVar1,*(uint *)(param_1 + -0xbc),0);
        FUN_1800abcb0(lVar1,*(uint *)(param_1 + -0xb8),bVar3);
        (**(code **)(*(longlong *)(param_1 + -0xe0) + 0x18))
                  (lVar1,uVar2 * *(int *)(param_1 + -0xa4));
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + -0xac));
    }
  }
  return;
}

