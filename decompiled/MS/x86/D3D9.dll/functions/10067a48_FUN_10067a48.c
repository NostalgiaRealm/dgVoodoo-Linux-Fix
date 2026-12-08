/*
 * FUN_10067a48 at 10067a48
 * undefined __stdcall FUN_10067a48(int * param_1, int param_2)
 * Address ranges: 10067a48-10067b68
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10067a48(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  do {
    if ((*(char *)(uVar3 + 0x10 + *(int *)(param_2 + 0x10)) != '\0') &&
       (*(char *)(uVar3 + *(int *)(param_2 + 0x10)) != -1)) {
      FUN_10070420(param_2,param_1,uVar3,0xf,uVar4 | 0x410200);
      uVar4 = uVar4 + 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  if (*(char *)(param_2 + 0x52e) != '\0') {
    *(undefined1 *)(*(int *)(param_2 + 0x518) + 0x10 + *(int *)(param_2 + 0x10)) = 7;
    piVar1 = (int *)(param_2 + 0x18);
    uVar4 = FUN_100c3164((int)piVar1,4,'\x01');
    cVar2 = *(char *)(*(uint *)(param_2 + 0x518) + 0xca + param_2);
    if ((cVar2 != '\x02') && (cVar2 != '\x03')) {
      FUN_10070420(param_2,param_1,*(uint *)(param_2 + 0x518),7,uVar4);
    }
    FUN_100c3f11(piVar1,param_1,0x10);
    FUN_100c3f11(piVar1,param_1,0x44);
    FUN_100c3f11(piVar1,param_1,0x38);
    FUN_100c3202((int)piVar1,uVar4);
  }
  return;
}

