/*
 * FUN_10039bae at 10039bae
 * char __stdcall FUN_10039bae(int param_1, uint param_2)
 * Address ranges: 10039bae-10039c14
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10039bae(int param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  
  cVar1 = '\x01';
  if (param_2 == 0xffffffff) {
    param_2 = *(uint *)(param_1 + 0xc);
    uVar3 = 0;
    if (param_2 != 0) {
      do {
        if (uVar3 < *(uint *)(param_1 + 0xc)) {
          piVar2 = (int *)(*(int *)(param_1 + 8) + 0x10 + uVar3 * 0x28);
        }
        else {
          piVar2 = (int *)0x8;
        }
        cVar1 = FUN_10039b46(piVar2,'\x01');
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_2);
    }
  }
  else {
    piVar2 = (int *)FUN_1003a47d((void *)(param_1 + 4),&param_2);
    if (piVar2 != (int *)0x0) {
      cVar1 = FUN_10039b46(piVar2,'\x01');
    }
  }
  return cVar1;
}

