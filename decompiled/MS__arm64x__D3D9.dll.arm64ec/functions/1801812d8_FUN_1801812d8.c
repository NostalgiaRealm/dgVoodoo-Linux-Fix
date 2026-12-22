/*
 * FUN_1801812d8 at 1801812d8
 * undefined FUN_1801812d8(void)
 * Address ranges: 1801812d8-180181383
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801812d8(undefined8 param_1,longlong param_2)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  
  uVar4 = 0;
  lVar5 = 0;
  do {
    pcVar1 = (char *)(*(longlong *)(param_2 + 0x10) + lVar5);
    if (pcVar1[0x10] != '\0') {
      cVar3 = *pcVar1;
      if (cVar3 != -1) {
        if (cVar3 == '\0') {
          *(uint *)(param_2 + 0x4bc) = uVar4 | 0x320100;
          *(uint *)(param_2 + 0x4c0) = uVar4 | 0x324100;
          *(uint *)(param_2 + 0x4c4) = uVar4 | 0x328100;
        }
        else if (cVar3 == '0') {
          *(uint *)(param_2 + 0x4c8) = uVar4 | 0x320100;
          *(uint *)(param_2 + 0x4cc) = uVar4 | 0x324100;
          *(uint *)(param_2 + 0x4d0) = uVar4 | 0x328100;
        }
        uVar4 = uVar4 + 1;
      }
    }
    if (*pcVar1 == '0') {
      uVar2 = *(uint *)(param_2 + 0x528);
      *(uint *)(param_2 + 0x4d4) = uVar2 | 0x320100;
      *(uint *)(param_2 + 0x4d8) = uVar2 | 0x324100;
      *(uint *)(param_2 + 0x4dc) = uVar2 | 0x328100;
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x10);
  return;
}

