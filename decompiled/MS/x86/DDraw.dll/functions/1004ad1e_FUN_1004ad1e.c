/*
 * FUN_1004ad1e at 1004ad1e
 * undefined4 __stdcall FUN_1004ad1e(int param_1)
 * Address ranges: 1004ad1e-1004addc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004ad1e(int param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x35) != '\0') {
    return 0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x14);
LAB_1004ad37:
  WaitForSingleObject(*(HANDLE *)(param_1 + 0x10),0xffffffff);
  do {
    EnterCriticalSection(lpCriticalSection);
    while( true ) {
      if (*(int *)(param_1 + 8) == 0) {
        LeaveCriticalSection(lpCriticalSection);
        if (*(char *)(param_1 + 0x35) != '\0') {
          return 0;
        }
        goto LAB_1004ad37;
      }
      if (*(char *)(param_1 + 0x34) != '\0') break;
      piVar1 = (int *)**(int **)(param_1 + 4);
      FUN_1004afec((int *)(param_1 + 4));
      if (*(char *)(param_1 + 0x35) == '\0') {
        *(int **)(param_1 + 0x2c) = piVar1;
        uVar2 = (**(code **)(*piVar1 + 8))();
        *(undefined4 *)(param_1 + 0x30) = uVar2;
        LeaveCriticalSection(lpCriticalSection);
        (**(code **)(*piVar1 + 4))();
        (**(code **)*piVar1)(1);
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        EnterCriticalSection(lpCriticalSection);
      }
      else if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)(1);
      }
    }
    LeaveCriticalSection(lpCriticalSection);
    Sleep(1);
  } while( true );
}

