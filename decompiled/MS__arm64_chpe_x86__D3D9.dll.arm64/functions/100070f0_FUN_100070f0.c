/*
 * FUN_100070f0 at 100070f0
 * undefined FUN_100070f0(void)
 * Address ranges: 100070f0-100071a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100070f0(int *param_1,undefined1 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1 + 2;
  piVar2 = param_1 + 1;
  iVar4 = *piVar1;
  if (*piVar2 == iVar4) {
    iVar3 = iVar4 << 1;
    if (iVar4 == 0) {
      iVar3 = 0x10;
    }
    iVar4 = FUN_10132720(iVar3);
    if (iVar4 == 0) {
      return 0;
    }
    FUN_10132a10(iVar4,*param_1,*piVar1);
    FUN_10132740(*param_1);
    *param_1 = iVar4;
    *piVar1 = iVar3;
  }
  *(undefined1 *)(*piVar2 + *param_1) = *param_2;
  *piVar2 = *piVar2 + 1;
  return 1;
}

