/*
 * FUN_10029a96 at 10029a96
 * bool __stdcall FUN_10029a96(void)
 * Address ranges: 10029a96-10029bf5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10029a96(void)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  
  if (DAT_100dfa70 != (int *)0x0) {
    return true;
  }
  DAT_100dfa74 = FUN_100cc658();
  if (DAT_100dfa74 == (WNDPROC)0x0) {
    return false;
  }
  uVar8 = *(uint *)(DAT_100dfa74 + 0x764);
  if ((((uVar8 == 0) || (uVar8 == 3)) || (uVar8 == 5)) || (uVar8 == 6)) {
    DAT_100dfa74[0x78a] = (code)0x1;
  }
  if ((uVar8 == 6) || (uVar8 == 5)) {
    bVar4 = false;
    if ((uVar8 != 6) && (uVar8 != 5)) goto LAB_10029afb;
LAB_10029b24:
    bVar3 = false;
    DAT_100dfa70 = FUN_100b2518(uVar8,(int)(DAT_100dfa74 + 0x764));
    if (DAT_100dfa70 != (int *)0x0) {
      iVar2 = *DAT_100dfa70;
      pcVar1 = DAT_100dfa74 + 0x764;
      uVar7 = (**(code **)(*(int *)DAT_100dfa74 + 0x30))(&DAT_100d22f0);
      cVar5 = (**(code **)(iVar2 + 4))(pcVar1,uVar7);
      if (cVar5 == '\0') {
        if (DAT_100dfa70 != (int *)0x0) {
          (**(code **)*DAT_100dfa70)(1);
        }
        DAT_100dfa70 = (int *)0x0;
      }
      else {
        bVar3 = true;
      }
      goto LAB_10029b8a;
    }
  }
  else {
    bVar4 = true;
LAB_10029afb:
    bVar3 = false;
    if (uVar8 == 0) {
      uVar6 = FUN_100ce7c0();
      uVar8 = 0;
      if (DAT_100e4a3e == -0x559c) {
        uVar8 = uVar6 & 0xff;
      }
      if ((char)uVar8 != '\0') goto LAB_10029b24;
    }
LAB_10029b8a:
    if (DAT_100dfa70 != (int *)0x0) goto LAB_10029bcf;
  }
  if (((bVar4) &&
      (DAT_100dfa70 = FUN_100b21f8(DAT_100dfa70,DAT_100dfa74 + 0x764), DAT_100dfa70 != (int *)0x0))
     && (cVar5 = (**(code **)(*DAT_100dfa70 + 4))(DAT_100dfa74 + 0x764,0), cVar5 != '\0')) {
    return true;
  }
LAB_10029bcf:
  if (!bVar3) {
    if (DAT_100dfa70 != (int *)0x0) {
      (**(code **)*DAT_100dfa70)(1);
    }
    DAT_100dfa70 = (int *)0x0;
    FUN_100cc6dd((undefined4 *)DAT_100dfa74);
  }
  return bVar3;
}

