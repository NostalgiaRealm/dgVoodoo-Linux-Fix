/*
 * FUN_100352ac at 100352ac
 * undefined1 __fastcall FUN_100352ac(undefined4 param_1, int * param_2)
 * Address ranges: 100352ac-10035d2e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1003535b) */
/* WARNING: Removing unreachable block (ram,0x10035369) */
/* WARNING: Removing unreachable block (ram,0x10035376) */
/* WARNING: Removing unreachable block (ram,0x10035378) */
/* WARNING: Removing unreachable block (ram,0x10035437) */
/* WARNING: Removing unreachable block (ram,0x10035445) */
/* WARNING: Removing unreachable block (ram,0x10035511) */
/* WARNING: Removing unreachable block (ram,0x1003551f) */
/* WARNING: Removing unreachable block (ram,0x100355eb) */
/* WARNING: Removing unreachable block (ram,0x100355f9) */
/* WARNING: Removing unreachable block (ram,0x100356c9) */
/* WARNING: Removing unreachable block (ram,0x100356e5) */
/* WARNING: Removing unreachable block (ram,0x100356f3) */
/* WARNING: Removing unreachable block (ram,0x100356fd) */
/* WARNING: Removing unreachable block (ram,0x1003570b) */
/* WARNING: Removing unreachable block (ram,0x100356d3) */
/* WARNING: Removing unreachable block (ram,0x100357d7) */
/* WARNING: Removing unreachable block (ram,0x100357e5) */
/* WARNING: Removing unreachable block (ram,0x10035888) */
/* WARNING: Removing unreachable block (ram,0x100358bf) */
/* WARNING: Removing unreachable block (ram,0x1003587e) */
/* WARNING: Removing unreachable block (ram,0x100358d1) */
/* WARNING: Removing unreachable block (ram,0x100358df) */
/* WARNING: Removing unreachable block (ram,0x100358ed) */
/* WARNING: Removing unreachable block (ram,0x10035924) */
/* WARNING: Removing unreachable block (ram,0x100359c7) */
/* WARNING: Removing unreachable block (ram,0x100359fe) */
/* WARNING: Removing unreachable block (ram,0x100359bd) */
/* WARNING: Removing unreachable block (ram,0x10035a10) */
/* WARNING: Removing unreachable block (ram,0x10035a1e) */
/* WARNING: Removing unreachable block (ram,0x10035a2c) */
/* WARNING: Removing unreachable block (ram,0x10035a63) */
/* WARNING: Removing unreachable block (ram,0x10035b26) */
/* WARNING: Removing unreachable block (ram,0x10035b34) */
/* WARNING: Removing unreachable block (ram,0x10035bf7) */
/* WARNING: Removing unreachable block (ram,0x10035c05) */
/* WARNING: Removing unreachable block (ram,0x10035cb4) */
/* WARNING: Removing unreachable block (ram,0x10035cbe) */
/* WARNING: Removing unreachable block (ram,0x10035c5b) */
/* WARNING: Removing unreachable block (ram,0x10035c69) */
/* WARNING: Removing unreachable block (ram,0x10035b93) */
/* WARNING: Removing unreachable block (ram,0x10035ba1) */
/* WARNING: Removing unreachable block (ram,0x10035ab9) */
/* WARNING: Removing unreachable block (ram,0x10035ac7) */
/* WARNING: Removing unreachable block (ram,0x10035983) */
/* WARNING: Removing unreachable block (ram,0x10035991) */
/* WARNING: Removing unreachable block (ram,0x10035844) */
/* WARNING: Removing unreachable block (ram,0x10035852) */
/* WARNING: Removing unreachable block (ram,0x1003576a) */
/* WARNING: Removing unreachable block (ram,0x10035778) */
/* WARNING: Removing unreachable block (ram,0x10035658) */
/* WARNING: Removing unreachable block (ram,0x10035666) */
/* WARNING: Removing unreachable block (ram,0x1003557e) */
/* WARNING: Removing unreachable block (ram,0x1003558c) */
/* WARNING: Removing unreachable block (ram,0x100354a4) */
/* WARNING: Removing unreachable block (ram,0x100354b2) */
/* WARNING: Removing unreachable block (ram,0x100353ca) */
/* WARNING: Removing unreachable block (ram,0x100353d8) */
/* WARNING: Removing unreachable block (ram,0x10035d03) */
/* WARNING: Removing unreachable block (ram,0x10035d0d) */
/* WARNING: Removing unreachable block (ram,0x10035d17) */
/* WARNING: Removing unreachable block (ram,0x10035d24) */

undefined1 __fastcall FUN_100352ac(undefined4 param_1,int *param_2)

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
        FUN_1000263f(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x20c,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x210) {
        FUN_10035d2f(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x208,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20f) {
        FUN_10035ec1(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x207,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20d) {
        FUN_10036052(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x205,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x20c) {
        FUN_100361df(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x204,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x209) {
        FUN_1003636c(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x201,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x200) {
        FUN_100364eb(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1fd) {
        FUN_1003665e(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1f5,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f6) {
        FUN_1000263f(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1ee,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1f0) {
        FUN_100367cc(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1ec) {
        FUN_10036933(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1e4,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 == 0x1e0) {
        FUN_10036a94(auStack_230);
        uStack_234 = 0;
        (**(code **)(*param_2 + 4))(0x1d8,auStack_230,&stack0xfffffdc0);
      }
      else if (iVar1 != 0x1dc) {
        if (iVar1 == 0x1d6) {
          FUN_10036ff3(auStack_230);
          uStack_234 = 0;
          (**(code **)(*param_2 + 4))(0x1ce,auStack_230,&stack0xfffffdc0);
        }
        else if (iVar1 != 0x1c6) {
          if (iVar1 == 0x1b3) {
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1ab,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1af) {
            FUN_10037517(auStack_230);
            uStack_234 = 0;
            (**(code **)(*param_2 + 4))(0x1a7,auStack_230,&stack0xfffffdc0);
          }
          else if (iVar1 == 0x1ac) {
            FUN_1003768f(auStack_230);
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

