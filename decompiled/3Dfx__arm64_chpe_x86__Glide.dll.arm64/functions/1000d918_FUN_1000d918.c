/*
 * FUN_1000d918 at 1000d918
 * undefined FUN_1000d918(void)
 * Address ranges: 1000d918-1000dabb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1000d918(undefined8 param_1,undefined8 param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  longlong extraout_x15;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 unaff_w29;
  undefined1 auVar8 [16];
  
  *(undefined4 *)(ZEXT48(&stack0x00000000) - 0x30) = unaff_w29;
  auVar8 = FUN_100013c0();
  uVar2 = (ZEXT48(&stack0x00000000) - 0x30) + extraout_x15 * -0x10;
  uVar6 = auVar8._8_8_ & 0xffffffff;
  uVar7 = auVar8._0_8_ & 0xffffffff;
  puVar1 = (undefined4 *)uVar2;
  (*(code *)PTR_FUN_100a7104)(0,0x200,uVar6,0xffffffff,puVar1 + 0x1ac,0x1ffe,0,0);
  FUN_10009590(puVar1 + 0x20);
  *puVar1 = &PTR_FUN_1009e7bc;
  *(undefined1 *)(puVar1 + 2) = 1;
  iVar4 = (*(code *)PTR_FUN_100a7020)(uVar6,0x80000000,1,0,3,0x80,0);
  puVar1[1] = iVar4;
  if (iVar4 - 1U < 0xfffffffe) {
    cVar3 = FUN_10014c38(uVar7,uVar2 & 0xffffffff,param_3 & 0xffffffff);
    if (cVar3 == '\0') {
      FUN_1000e240(puVar1 + 4);
      puVar5 = (undefined4 *)param_3;
      if (puVar5 != (undefined4 *)0x0) {
        puVar1[5] = *puVar5;
        puVar1[6] = puVar5[1];
        puVar1[7] = puVar5[2];
        puVar1[8] = s__dgVoodoo_IniParser__1009f960;
        puVar1[9] = puVar5[4];
        puVar1[10] = 0;
      }
      uVar6 = FUN_1000e528(puVar1 + 4,uVar2 & 0xffffffff,1);
      if ((uVar6 & 1) != 0) {
        cVar3 = FUN_10014398(puVar1 + 0x20,puVar1 + 4,param_3 & 0xffffffff);
        if (cVar3 == '\0') {
          FUN_100846f0(puVar1 + 0x128,0,0x20c);
          puVar5 = (undefined4 *)FUN_10009590(puVar1 + 0x128);
        }
        else {
          FUN_100846c0(puVar1 + 0xa4,puVar1 + 0x20,0x20c);
          puVar5 = puVar1 + 0xa4;
        }
        FUN_100846c0(uVar7,puVar5,0x20c);
      }
      FUN_1000e3c0(puVar1 + 4);
    }
  }
  else {
    cVar3 = '\0';
  }
  FUN_1000c7f0(uVar2 & 0xffffffff);
  return cVar3;
}

