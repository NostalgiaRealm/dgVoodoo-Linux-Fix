/*
 * FUN_10039462 at 10039462
 * char __stdcall FUN_10039462(int * param_1)
 * Address ranges: 10039462-100394c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10039462(int *param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  
  cVar3 = '\x01';
  uVar4 = (**(code **)(**(int **)(*param_1 + 0xc) + 0x20))(*(int **)(*param_1 + 0xc));
  uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
  if ((uVar2 <= (uint)param_1[3]) &&
     ((uVar2 < (uint)param_1[3] || ((uint)uVar4 < (uint)param_1[2])))) {
    cVar3 = '\x01';
    if (param_1[1] != -1) {
      uVar2 = FUN_1003d153((void *)(param_1[1] + 4),'\0');
      cVar3 = (char)uVar2;
      if (cVar3 == '\0') {
        return '\0';
      }
    }
    piVar1 = *(int **)(*param_1 + 0xc);
    (**(code **)(*piVar1 + 0x24))(piVar1,param_1[2],param_1[3],*(undefined4 *)(*param_1 + 0x10));
    WaitForSingleObject(*(HANDLE *)(*param_1 + 0x10),0xffffffff);
  }
  return cVar3;
}

