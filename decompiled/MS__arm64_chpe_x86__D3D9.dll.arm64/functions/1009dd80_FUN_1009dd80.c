/*
 * FUN_1009dd80 at 1009dd80
 * undefined FUN_1009dd80(void)
 * Address ranges: 1009dd80-1009de5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009dd80(undefined8 param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  pcVar1 = *(char **)(param_2 + 0x10);
  uVar4 = 0;
  iVar5 = 0x10;
  do {
    if (pcVar1[0x10] != '\0') {
      cVar3 = *pcVar1;
      if (cVar3 != -1) {
        if (cVar3 == '\0') {
          *(uint *)(param_2 + 0x4ac) = uVar4 | 0x320100;
          *(uint *)(param_2 + 0x4b0) = uVar4 | 0x324100;
          *(uint *)(param_2 + 0x4b4) = uVar4 | 0x328100;
        }
        else if (cVar3 == '0') {
          *(uint *)(param_2 + 0x4b8) = uVar4 | 0x320100;
          *(uint *)(param_2 + 0x4bc) = uVar4 | 0x324100;
          *(uint *)(param_2 + 0x4c0) = uVar4 | 0x328100;
        }
        uVar4 = uVar4 + 1;
      }
    }
    if (*pcVar1 == '0') {
      uVar2 = *(uint *)(param_2 + 0x518);
      *(uint *)(param_2 + 0x4c4) = uVar2 | 0x320100;
      *(uint *)(param_2 + 0x4c8) = uVar2 | 0x324100;
      *(uint *)(param_2 + 0x4cc) = uVar2 | 0x328100;
    }
    pcVar1 = pcVar1 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

