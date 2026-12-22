/*
 * FUN_1003c772 at 1003c772
 * char __stdcall FUN_1003c772(int param_1, uint param_2)
 * Address ranges: 1003c772-1003c7d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1003c772(int param_1,uint param_2)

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
        cVar1 = FUN_1003c70a(piVar2,'\x01');
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_2);
    }
  }
  else {
    piVar2 = (int *)FUN_1003d041((void *)(param_1 + 4),&param_2);
    if (piVar2 != (int *)0x0) {
      cVar1 = FUN_1003c70a(piVar2,'\x01');
    }
  }
  return cVar1;
}

