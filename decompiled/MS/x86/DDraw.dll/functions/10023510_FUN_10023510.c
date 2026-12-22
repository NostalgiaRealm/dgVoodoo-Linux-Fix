/*
 * FUN_10023510 at 10023510
 * int __fastcall FUN_10023510(undefined * param_1, undefined4 param_2)
 * Address ranges: 10023510-100235f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10023510(undefined *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  bool bVar2;
  FARPROC pFVar3;
  int iVar4;
  BOOL BVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 local_408 [128];
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_8;
  
  local_8 = param_2;
  pFVar3 = FUN_100233e3("DirectDrawEnumerateA");
  if (pFVar3 == (FARPROC)0x0) {
    BVar5 = TryEnterCriticalSection(DAT_1006c254);
    if (BVar5 == 0) {
      FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
    }
    FUN_10002834();
    iVar4 = -0x7ff8ffa9;
    if (param_1 != (undefined *)0x0) {
      iVar4 = -0x7fffbffb;
      bVar2 = FUN_10001b24();
      if (bVar2) {
        FUN_10028c54();
        FUN_10002c86();
        uVar1 = local_8;
        uVar6 = 0;
LAB_1002357c:
        if ((&DAT_1006c4a0)[uVar6 * 0x230] == '\0') goto code_r0x1002358b;
        local_208 = 0x70736964;
        local_204 = 0x79616c;
        pcVar7 = "dgVoodoo DX API Layer";
        puVar8 = local_408;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          puVar8 = puVar8 + 1;
        }
        *(undefined2 *)puVar8 = *(undefined2 *)pcVar7;
        (*(code *)param_1)(0,local_408,&local_208,uVar1);
        iVar4 = 0;
LAB_100235d2:
        if (DAT_1006c23c == 0) {
          FUN_10028c9c();
          FUN_10001c71();
        }
      }
    }
    LeaveCriticalSection(DAT_1006c254);
  }
  else {
    iVar4 = (*pFVar3)(param_1,param_2);
  }
  return iVar4;
code_r0x1002358b:
  uVar6 = uVar6 + 1;
  if (0x1f < uVar6) goto LAB_100235d2;
  goto LAB_1002357c;
}

