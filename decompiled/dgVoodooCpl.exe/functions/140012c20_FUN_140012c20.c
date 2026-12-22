/*
 * FUN_140012c20 at 140012c20
 * char __fastcall FUN_140012c20(longlong * param_1)
 * Address ranges: 140012c20-140012d1a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_140012c20(longlong *param_1)

{
  char cVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  FUN_140011a90((longlong)param_1);
  cVar3 = '\0';
  uVar6 = 0;
  if ((int)param_1[0x65] != 0) {
    do {
      uVar2 = FUN_140013d20(param_1[0x90],*(uint *)(param_1[100] + uVar6 * 4),(int)param_1[0x91]);
      if ((char)uVar2 == '\0') {
        uVar5 = *(uint *)(param_1 + 0x65);
        uVar4 = (uint)uVar6;
        if (uVar4 < uVar5) {
          uVar7 = uVar4 + 1;
          if (uVar7 < uVar5) {
            do {
              uVar6 = (ulonglong)uVar7;
              uVar5 = uVar7 - 1;
              uVar7 = uVar7 + 1;
              *(undefined4 *)(param_1[100] + (ulonglong)uVar5 * 4) =
                   *(undefined4 *)(param_1[100] + uVar6 * 4);
              uVar5 = *(uint *)(param_1 + 0x65);
            } while (uVar7 < uVar5);
          }
          *(uint *)(param_1 + 0x65) = uVar5 - 1;
        }
        uVar6 = (ulonglong)(uVar4 - 1);
        cVar1 = cVar3;
      }
      else {
        cVar1 = '\x01';
        if (*(char *)(param_1[0x90] + 0x34d + (ulonglong)*(uint *)(param_1[100] + uVar6 * 4) * 0x20)
            != '\0') {
          cVar1 = cVar3;
        }
      }
      cVar3 = cVar1;
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)(param_1 + 0x65));
    if (cVar3 != '\0') {
      return cVar3;
    }
  }
  (**(code **)(*param_1 + 0x18))(param_1);
  return '\0';
}

