/*
 * FUN_1004aadb at 1004aadb
 * undefined __fastcall FUN_1004aadb(undefined4 * param_1)
 * Address ranges: 1004aadb-1004ab87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004aadb(undefined4 *param_1)

{
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  iVar5 = *(int *)(param_1[0x12] + 0xc);
  if (iVar5 != 0) {
    uVar4 = *(uint *)(iVar5 + 0xb8);
    uVar2 = 0;
    if (uVar4 != 0) {
      do {
        if (param_1 == *(undefined4 **)(*(int *)(iVar5 + 0xb4) + uVar2 * 4)) {
          if (uVar2 < uVar4) {
            while (uVar2 = uVar2 + 1, uVar2 < uVar4) {
              *(undefined4 *)(*(int *)(iVar5 + 0xb4) + -4 + uVar2 * 4) =
                   *(undefined4 *)(*(int *)(iVar5 + 0xb4) + uVar2 * 4);
              uVar4 = *(uint *)(iVar5 + 0xb8);
            }
            *(uint *)(iVar5 + 0xb8) = uVar4 - 1;
          }
          break;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar4);
    }
  }
  iVar3 = 0;
  iVar5 = 2;
  do {
    if (*(int *)(iVar3 + 0x24 + (int)param_1) != 0) {
      *(undefined4 *)(iVar3 + 0x24 + (int)param_1) = 0;
    }
    iVar3 = iVar3 + 0x1c;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_10060560;
    FUN_1005cb9c(param_1);
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return;
}

