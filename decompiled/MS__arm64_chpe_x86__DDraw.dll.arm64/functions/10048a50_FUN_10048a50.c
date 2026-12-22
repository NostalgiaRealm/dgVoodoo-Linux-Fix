/*
 * FUN_10048a50 at 10048a50
 * undefined FUN_10048a50(void)
 * Address ranges: 10048a50-10048bcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10048a50(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  DAT_100d1a8c = 0;
  iVar2 = (*(code *)PTR_FUN_100c909c)(&DAT_100d1a8c,0,FUN_10048a30,0,0x10,0x10,0x20);
  if (iVar2 != 0) {
joined_r0x10048ab0:
    if (DAT_100d1a84 == '\0') {
      if (DAT_100d1a88 == 0) goto LAB_10048aec;
      pcVar1 = (code *)PTR_FUN_100c9158;
      uVar3 = 1;
      goto LAB_10048b80;
    }
    (*(code *)PTR_FUN_100c90a8)(0,DAT_100d1a8c,0xffffffff);
    DAT_100d1a8c = 0;
  }
  return 0;
LAB_10048aec:
  iVar2 = (*(code *)PTR_FUN_100c917c)(DAT_100d1a90,1000);
  if ((iVar2 == 0) && (iVar2 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74), iVar2 != 0)) {
    pcVar1 = (code *)PTR_FUN_100c9100;
    uVar3 = DAT_100d1a74;
    if (DAT_100d1a5c != 0) {
      uVar5 = 0;
      uVar4 = DAT_100d1a5c;
      do {
        iVar2 = *(int *)(*(int *)(DAT_100d1a6c + uVar5 * 4) + 0xfc);
        if (iVar2 != 0) {
          (*(code *)PTR_FUN_100c92b4)(iVar2,0x404,0x44454745,0);
          uVar4 = DAT_100d1a5c;
        }
        uVar5 = uVar5 + 1;
        pcVar1 = (code *)PTR_FUN_100c9100;
        uVar3 = DAT_100d1a74;
      } while (uVar5 < uVar4);
    }
LAB_10048b80:
    (*pcVar1)(uVar3);
  }
  goto joined_r0x10048ab0;
}

