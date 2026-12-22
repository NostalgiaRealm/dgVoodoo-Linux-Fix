/*
 * FUN_18007d68c at 18007d68c
 * undefined __fastcall FUN_18007d68c(undefined8 param_1, longlong param_2)
 * Address ranges: 18007d68c-18007d6e5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007d68c(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  char cVar4;
  
  if (*(char *)(param_2 + 0x1cb) != '\0') {
    cVar4 = '\0';
    uVar3 = 0;
    do {
      uVar2 = (uint)uVar3;
      if (uVar2 < 9) {
        if ((uVar2 == 8) || (uVar1 = uVar2, uVar2 == 0)) goto LAB_18007d6d3;
LAB_18007d6a7:
        if (((uVar1 == 1) || (((uVar1 == 2 || (uVar1 == 3)) || (uVar1 == 4)))) ||
           (((uVar1 == 5 || (uVar1 == 6)) || (uVar1 == 7)))) goto LAB_18007d6d3;
      }
      else {
        uVar1 = uVar2 - 9;
        if (uVar2 - 9 != 0) goto LAB_18007d6a7;
LAB_18007d6d3:
        *(char *)(param_2 + 0x146 + uVar3) = cVar4;
        cVar4 = cVar4 + '\x01';
      }
      uVar3 = (ulonglong)(uVar2 + 1);
    } while (uVar2 + 1 < 0x11);
  }
  return;
}

