/*
 * FUN_1007fc08 at 1007fc08
 * undefined FUN_1007fc08(void)
 * Address ranges: 1007fc08-1007fce7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007fc08(undefined8 param_1,int param_2)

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
          *(uint *)(param_2 + 0x41c) = uVar4 | 0x320100;
          *(uint *)(param_2 + 0x420) = uVar4 | 0x324100;
          *(uint *)(param_2 + 0x424) = uVar4 | 0x328100;
        }
        else if (cVar3 == '0') {
          *(uint *)(param_2 + 0x428) = uVar4 | 0x320100;
          *(uint *)(param_2 + 0x42c) = uVar4 | 0x324100;
          *(uint *)(param_2 + 0x430) = uVar4 | 0x328100;
        }
        uVar4 = uVar4 + 1;
      }
    }
    if (*pcVar1 == '0') {
      uVar2 = *(uint *)(param_2 + 0x488);
      *(uint *)(param_2 + 0x434) = uVar2 | 0x320100;
      *(uint *)(param_2 + 0x438) = uVar2 | 0x324100;
      *(uint *)(param_2 + 0x43c) = uVar2 | 0x328100;
    }
    pcVar1 = pcVar1 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

