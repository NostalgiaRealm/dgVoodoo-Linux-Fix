/*
 * FUN_1003a886 at 1003a886
 * undefined1 __fastcall FUN_1003a886(undefined4 param_1, int * param_2)
 * Address ranges: 1003a886-1003b308
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1003a935) */
/* WARNING: Removing unreachable block (ram,0x1003a943) */
/* WARNING: Removing unreachable block (ram,0x1003a950) */
/* WARNING: Removing unreachable block (ram,0x1003a952) */
/* WARNING: Removing unreachable block (ram,0x1003aa11) */
/* WARNING: Removing unreachable block (ram,0x1003aa1f) */
/* WARNING: Removing unreachable block (ram,0x1003aaeb) */
/* WARNING: Removing unreachable block (ram,0x1003aaf9) */
/* WARNING: Removing unreachable block (ram,0x1003abc5) */
/* WARNING: Removing unreachable block (ram,0x1003abd3) */
/* WARNING: Removing unreachable block (ram,0x1003aca3) */
/* WARNING: Removing unreachable block (ram,0x1003acbf) */
/* WARNING: Removing unreachable block (ram,0x1003accd) */
/* WARNING: Removing unreachable block (ram,0x1003acd7) */
/* WARNING: Removing unreachable block (ram,0x1003ace5) */
/* WARNING: Removing unreachable block (ram,0x1003acad) */
/* WARNING: Removing unreachable block (ram,0x1003adb1) */
/* WARNING: Removing unreachable block (ram,0x1003adbf) */
/* WARNING: Removing unreachable block (ram,0x1003ae62) */
/* WARNING: Removing unreachable block (ram,0x1003ae99) */
/* WARNING: Removing unreachable block (ram,0x1003ae58) */
/* WARNING: Removing unreachable block (ram,0x1003aeab) */
/* WARNING: Removing unreachable block (ram,0x1003aeb9) */
/* WARNING: Removing unreachable block (ram,0x1003aec7) */
/* WARNING: Removing unreachable block (ram,0x1003aefe) */
/* WARNING: Removing unreachable block (ram,0x1003afa1) */
/* WARNING: Removing unreachable block (ram,0x1003afd8) */
/* WARNING: Removing unreachable block (ram,0x1003af97) */
/* WARNING: Removing unreachable block (ram,0x1003afea) */
/* WARNING: Removing unreachable block (ram,0x1003aff8) */
/* WARNING: Removing unreachable block (ram,0x1003b006) */
/* WARNING: Removing unreachable block (ram,0x1003b03d) */
/* WARNING: Removing unreachable block (ram,0x1003b100) */
/* WARNING: Removing unreachable block (ram,0x1003b10e) */
/* WARNING: Removing unreachable block (ram,0x1003b1d1) */
/* WARNING: Removing unreachable block (ram,0x1003b1df) */
/* WARNING: Removing unreachable block (ram,0x1003b28e) */
/* WARNING: Removing unreachable block (ram,0x1003b298) */
/* WARNING: Removing unreachable block (ram,0x1003b235) */
/* WARNING: Removing unreachable block (ram,0x1003b243) */
/* WARNING: Removing unreachable block (ram,0x1003b16d) */
/* WARNING: Removing unreachable block (ram,0x1003b17b) */
/* WARNING: Removing unreachable block (ram,0x1003b093) */
/* WARNING: Removing unreachable block (ram,0x1003b0a1) */
/* WARNING: Removing unreachable block (ram,0x1003af5d) */
/* WARNING: Removing unreachable block (ram,0x1003af6b) */
/* WARNING: Removing unreachable block (ram,0x1003ae1e) */
/* WARNING: Removing unreachable block (ram,0x1003ae2c) */
/* WARNING: Removing unreachable block (ram,0x1003ad44) */
/* WARNING: Removing unreachable block (ram,0x1003ad52) */
/* WARNING: Removing unreachable block (ram,0x1003ac32) */
/* WARNING: Removing unreachable block (ram,0x1003ac40) */
/* WARNING: Removing unreachable block (ram,0x1003ab58) */
/* WARNING: Removing unreachable block (ram,0x1003ab66) */
/* WARNING: Removing unreachable block (ram,0x1003aa7e) */
/* WARNING: Removing unreachable block (ram,0x1003aa8c) */
/* WARNING: Removing unreachable block (ram,0x1003a9a4) */
/* WARNING: Removing unreachable block (ram,0x1003a9b2) */
/* WARNING: Removing unreachable block (ram,0x1003b2dd) */
/* WARNING: Removing unreachable block (ram,0x1003b2e7) */
/* WARNING: Removing unreachable block (ram,0x1003b2f1) */
/* WARNING: Removing unreachable block (ram,0x1003b2fe) */

undefined1 __fastcall FUN_1003a886(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_234;
  undefined4 auStack_230 [2];
  undefined4 local_228;
  undefined4 local_224;
  
  local_228 = 0;
  local_224 = param_1;
  iVar1 = (**(code **)*param_2)(0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*param_2 + 0xc))();
    iVar2 = (**(code **)(*param_2 + 4))(8,&stack0xfffffdc4,&uStack_234);
    if (iVar2 == 0) {
      if (iVar1 == 0x214) {
        FUN_100365a5(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x20c,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x210) {
        FUN_1003b309(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x208,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20f) {
        FUN_1003b49b(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x207,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20d) {
        FUN_1003b62c(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x205,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20c) {
        FUN_1003b7b9(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x204,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x209) {
        FUN_1003b946(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x201,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x200) {
        FUN_1003bac5(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1fd) {
        FUN_1003bc38(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f5,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f6) {
        FUN_100365a5(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1ee,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f0) {
        FUN_1003bda6(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1ec) {
        FUN_1003bf0d(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e4,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1e0) {
        FUN_1003c06e(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1d8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 != 0x1dc) {
        if (iVar1 == 0x1d6) {
          FUN_1003c5cd(auStack_230);
          uStack_234 = 0;
          (**(code **)(*param_2 + 4))(0x1ce,auStack_230,&stack0xfffffdc0);
        }
        else if (iVar1 != 0x1c6) {
          if (iVar1 == 0x1b3) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1ab,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1af) {
            FUN_1003caf1(auStack_230);
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1a7,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1ac) {
            FUN_1003cc69(auStack_230);
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1a4,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x141) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x139,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x8a) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x82,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x80) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x78,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x7f) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x77,auStack_230,&stack0xfffffdc0);
          }
        }
      }
    }
  }
  return 0;
}

