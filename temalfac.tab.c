/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "temalfac.y"

#include <iostream>
#include <cstring>
#include <fstream>
#include <vector>
#include <string>
#include "SymbolTable.h"
#include "AST.h"

using namespace std;

extern int yylex();
extern int yyparse();
extern int yylineno;
void yyerror(const char* s);

SymbolTable* globalTable = nullptr;
SymbolTable* currentTable = nullptr;
map<string, SymbolTable*> classMap;

void semanticError(string msg) {
    cout << "Eroare Semantica la linia " << yylineno << ": " << msg << endl;
    exit(1);
}

#line 97 "temalfac.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "temalfac.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_CLASS = 3,                      /* CLASS  */
  YYSYMBOL_INT = 4,                        /* INT  */
  YYSYMBOL_FLOAT = 5,                      /* FLOAT  */
  YYSYMBOL_STRING = 6,                     /* STRING  */
  YYSYMBOL_BOOL = 7,                       /* BOOL  */
  YYSYMBOL_VOID = 8,                       /* VOID  */
  YYSYMBOL_IF = 9,                         /* IF  */
  YYSYMBOL_ELSE = 10,                      /* ELSE  */
  YYSYMBOL_WHILE = 11,                     /* WHILE  */
  YYSYMBOL_MAIN = 12,                      /* MAIN  */
  YYSYMBOL_PRINT = 13,                     /* PRINT  */
  YYSYMBOL_NEW = 14,                       /* NEW  */
  YYSYMBOL_RETURN = 15,                    /* RETURN  */
  YYSYMBOL_ASSIGN = 16,                    /* ASSIGN  */
  YYSYMBOL_PLUS = 17,                      /* PLUS  */
  YYSYMBOL_MINUS = 18,                     /* MINUS  */
  YYSYMBOL_MUL = 19,                       /* MUL  */
  YYSYMBOL_DIV = 20,                       /* DIV  */
  YYSYMBOL_LT = 21,                        /* LT  */
  YYSYMBOL_GT = 22,                        /* GT  */
  YYSYMBOL_LE = 23,                        /* LE  */
  YYSYMBOL_GE = 24,                        /* GE  */
  YYSYMBOL_EQ = 25,                        /* EQ  */
  YYSYMBOL_NE = 26,                        /* NE  */
  YYSYMBOL_AND = 27,                       /* AND  */
  YYSYMBOL_OR = 28,                        /* OR  */
  YYSYMBOL_DOT = 29,                       /* DOT  */
  YYSYMBOL_ID = 30,                        /* ID  */
  YYSYMBOL_STRINGVAL = 31,                 /* STRINGVAL  */
  YYSYMBOL_CLASS_NAME = 32,                /* CLASS_NAME  */
  YYSYMBOL_INTVAL = 33,                    /* INTVAL  */
  YYSYMBOL_FLOATVAL = 34,                  /* FLOATVAL  */
  YYSYMBOL_BOOLVAL = 35,                   /* BOOLVAL  */
  YYSYMBOL_LOWER_THAN_ELSE = 36,           /* LOWER_THAN_ELSE  */
  YYSYMBOL_37_ = 37,                       /* ';'  */
  YYSYMBOL_38_ = 38,                       /* '{'  */
  YYSYMBOL_39_ = 39,                       /* '}'  */
  YYSYMBOL_40_ = 40,                       /* '('  */
  YYSYMBOL_41_ = 41,                       /* ')'  */
  YYSYMBOL_42_ = 42,                       /* ','  */
  YYSYMBOL_YYACCEPT = 43,                  /* $accept  */
  YYSYMBOL_program = 44,                   /* program  */
  YYSYMBOL_45_1 = 45,                      /* $@1  */
  YYSYMBOL_global_list = 46,               /* global_list  */
  YYSYMBOL_global_elem = 47,               /* global_elem  */
  YYSYMBOL_type = 48,                      /* type  */
  YYSYMBOL_decl_list = 49,                 /* decl_list  */
  YYSYMBOL_decl = 50,                      /* decl  */
  YYSYMBOL_class_decl = 51,                /* class_decl  */
  YYSYMBOL_52_2 = 52,                      /* $@2  */
  YYSYMBOL_class_body = 53,                /* class_body  */
  YYSYMBOL_class_member = 54,              /* class_member  */
  YYSYMBOL_55_3 = 55,                      /* $@3  */
  YYSYMBOL_56_4 = 56,                      /* $@4  */
  YYSYMBOL_func_decl = 57,                 /* func_decl  */
  YYSYMBOL_58_5 = 58,                      /* $@5  */
  YYSYMBOL_59_6 = 59,                      /* $@6  */
  YYSYMBOL_param_list = 60,                /* param_list  */
  YYSYMBOL_main_block = 61,                /* main_block  */
  YYSYMBOL_62_7 = 62,                      /* $@7  */
  YYSYMBOL_stmt_list = 63,                 /* stmt_list  */
  YYSYMBOL_stmt = 64,                      /* stmt  */
  YYSYMBOL_if_stmt = 65,                   /* if_stmt  */
  YYSYMBOL_while_stmt = 66,                /* while_stmt  */
  YYSYMBOL_print_stmt = 67,                /* print_stmt  */
  YYSYMBOL_return_stmt = 68,               /* return_stmt  */
  YYSYMBOL_assign_stmt = 69,               /* assign_stmt  */
  YYSYMBOL_call_stmt = 70,                 /* call_stmt  */
  YYSYMBOL_arg_list = 71,                  /* arg_list  */
  YYSYMBOL_expr = 72                       /* expr  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if 1

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* 1 */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   488

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  43
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  30
/* YYNRULES -- Number of rules.  */
#define YYNRULES  76
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  161

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   291


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
      40,    41,     2,     2,    42,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    37,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    38,     2,    39,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    73,    73,    73,    87,    87,    88,    88,    91,    92,
      93,    94,    95,    96,    99,    99,   102,   111,   110,   124,
     124,   127,   129,   136,   128,   149,   156,   148,   168,   173,
     178,   184,   183,   203,   208,   212,   213,   214,   215,   216,
     217,   218,   222,   223,   226,   229,   235,   235,   238,   249,
     253,   254,   258,   259,   260,   265,   271,   277,   283,   290,
     296,   297,   298,   299,   300,   302,   303,   305,   307,   308,
     309,   310,   317,   318,   319,   320,   321
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "CLASS", "INT",
  "FLOAT", "STRING", "BOOL", "VOID", "IF", "ELSE", "WHILE", "MAIN",
  "PRINT", "NEW", "RETURN", "ASSIGN", "PLUS", "MINUS", "MUL", "DIV", "LT",
  "GT", "LE", "GE", "EQ", "NE", "AND", "OR", "DOT", "ID", "STRINGVAL",
  "CLASS_NAME", "INTVAL", "FLOATVAL", "BOOLVAL", "LOWER_THAN_ELSE", "';'",
  "'{'", "'}'", "'('", "')'", "','", "$accept", "program", "$@1",
  "global_list", "global_elem", "type", "decl_list", "decl", "class_decl",
  "$@2", "class_body", "class_member", "$@3", "$@4", "func_decl", "$@5",
  "$@6", "param_list", "main_block", "$@7", "stmt_list", "stmt", "if_stmt",
  "while_stmt", "print_stmt", "return_stmt", "assign_stmt", "call_stmt",
  "arg_list", "expr", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-74)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -74,    16,   -74,   -74,     2,   -28,   -74,   -74,   -74,   -74,
     -74,   -14,   -74,   -74,     5,   -74,   -74,   -74,   -74,   -74,
     -10,    26,   -74,   -74,   -74,    72,    61,    45,    42,    56,
      64,    69,   220,   -12,   -74,   -74,   -74,   -74,   -74,   -74,
      40,   -74,   -74,   -74,   -74,   -74,   -74,   -74,   407,    78,
     -20,   -74,    79,   -74,    40,    40,    40,    73,    74,   -74,
     344,    40,    40,   111,   244,    40,    40,    40,    40,    40,
      40,    40,    40,    40,    40,    40,    40,    85,   -74,    83,
      61,   -25,   269,   294,   319,    75,    40,    87,   -74,   365,
      17,   420,   -74,   -74,    43,    43,    94,    94,     0,     0,
       0,     0,   459,   459,   446,   433,    15,   -74,    97,   -74,
     -74,    90,    91,    96,   -74,    19,    95,   -74,   102,    40,
      40,    40,   -74,   -74,    61,   -74,   -74,   -74,   -74,    40,
     -74,   420,   386,    37,    61,    53,   123,   155,    57,   -74,
     103,   101,   -74,   166,   105,   137,   -74,   -74,   -74,   118,
     -74,   -74,   110,   -74,   -74,   -74,    61,   198,   209,   -74,
     -74
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       2,     0,     5,     1,     0,     0,     8,     9,    10,    11,
      12,     0,    13,     4,     0,     6,     7,     3,    17,    31,
       0,     0,    34,    25,    20,     0,    30,     0,     0,     0,
       0,     0,     0,    76,    74,    72,    73,    75,    34,    32,
       0,    33,    35,    36,    37,    38,    39,    40,     0,     0,
       0,    18,     0,    19,     0,     0,     0,     0,    76,    46,
       0,     0,    54,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    29,     0,
       0,     0,     0,     0,     0,     0,    54,     0,    47,     0,
       0,    53,    41,    67,    55,    56,    57,    58,    59,    61,
      60,    62,    63,    64,    65,    66,    69,    26,     0,    21,
      22,     0,     0,     0,    68,     0,    69,    48,    71,     0,
       0,    54,    15,    28,    30,    34,    34,    45,    71,    54,
      50,    52,     0,     0,    34,     0,     0,     0,     0,    49,
      70,     0,    14,     0,     0,    42,    44,    70,    51,     0,
      27,    23,     0,    16,    15,    34,    34,     0,     0,    43,
      24
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -74,   -74,   -74,   -74,   -74,    -4,     6,   -74,   -74,   -74,
     -74,   -74,   -74,   -74,   -74,   -74,   -74,    35,   -74,   -74,
     -37,   -74,   -74,   -74,   -74,   -74,   -74,   -74,   -73,   -29
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,     4,    13,    49,   134,   142,    15,    21,
      27,    53,   124,   154,    16,    26,   122,    50,    17,    22,
      25,    41,    42,    43,    44,    45,    46,    47,    90,    48
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      14,    63,    18,    60,    61,     5,     6,     7,     8,     9,
      10,    64,   109,   115,    11,   110,     3,    65,    66,    67,
      68,    79,    80,    52,    19,    82,    83,    84,    62,    87,
      23,   120,    89,    91,    12,    20,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   105,   133,     6,
       7,     8,     9,    10,    31,   121,   138,    91,   118,   119,
     128,   119,    67,    68,    24,     6,     7,     8,     9,    10,
      58,    34,    87,    35,    36,    37,   108,    12,   140,   119,
      40,    28,    54,    29,    51,    30,    31,    32,   136,   137,
     131,   132,    91,    12,   144,    80,    55,   143,   147,   119,
      91,    57,    33,    34,    56,    35,    36,    37,    78,    81,
      38,    39,    40,    85,    86,   106,   114,   116,   157,   158,
      28,   107,    29,    87,    30,    31,    32,   123,   125,   126,
     141,   149,    28,   127,    29,   129,    30,    31,    32,   130,
     148,    33,    34,   151,    35,    36,    37,   152,   155,    38,
      92,    40,   141,    33,    34,   153,    35,    36,    37,   135,
     156,    38,   145,    40,    28,     0,    29,     0,    30,    31,
      32,     0,     0,     0,     0,    28,     0,    29,     0,    30,
      31,    32,     0,     0,     0,    33,    34,     0,    35,    36,
      37,     0,     0,    38,   146,    40,    33,    34,     0,    35,
      36,    37,     0,     0,    38,   150,    40,    28,     0,    29,
       0,    30,    31,    32,     0,     0,     0,     0,    28,     0,
      29,     0,    30,    31,    32,     0,     0,     0,    33,    34,
       0,    35,    36,    37,    31,     0,    38,   159,    40,    33,
      34,     0,    35,    36,    37,     0,     0,    38,   160,    40,
      58,    34,     0,    35,    36,    37,     0,    59,     0,     0,
      40,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    87,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    93,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    87,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     111,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    87,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   112,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    87,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     113,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    87,     0,     0,     0,     0,     0,     0,
       0,    88,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    87,     0,     0,     0,     0,     0,
       0,     0,   117,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    87,     0,     0,     0,     0,
       0,     0,     0,   139,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,    77,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    87,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,     0,    87,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,     0,     0,    87,    65,    66,    67,    68,
      69,    70,    71,    72,     0,     0,     0,     0,    87
};

static const yytype_int16 yycheck[] =
{
       4,    38,    30,    32,    16,     3,     4,     5,     6,     7,
       8,    40,    37,    86,    12,    40,     0,    17,    18,    19,
      20,    41,    42,    27,    38,    54,    55,    56,    40,    29,
      40,    16,    61,    62,    32,    30,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,   121,     4,
       5,     6,     7,     8,    14,    40,   129,    86,    41,    42,
      41,    42,    19,    20,    38,     4,     5,     6,     7,     8,
      30,    31,    29,    33,    34,    35,    80,    32,    41,    42,
      40,     9,    40,    11,    39,    13,    14,    15,   125,   126,
     119,   120,   121,    32,    41,    42,    40,   134,    41,    42,
     129,    32,    30,    31,    40,    33,    34,    35,    30,    30,
      38,    39,    40,    40,    40,    30,    41,    30,   155,   156,
       9,    38,    11,    29,    13,    14,    15,    30,    38,    38,
     134,    30,     9,    37,    11,    40,    13,    14,    15,    37,
      37,    30,    31,    38,    33,    34,    35,    10,    38,    38,
      39,    40,   156,    30,    31,    37,    33,    34,    35,   124,
     154,    38,    39,    40,     9,    -1,    11,    -1,    13,    14,
      15,    -1,    -1,    -1,    -1,     9,    -1,    11,    -1,    13,
      14,    15,    -1,    -1,    -1,    30,    31,    -1,    33,    34,
      35,    -1,    -1,    38,    39,    40,    30,    31,    -1,    33,
      34,    35,    -1,    -1,    38,    39,    40,     9,    -1,    11,
      -1,    13,    14,    15,    -1,    -1,    -1,    -1,     9,    -1,
      11,    -1,    13,    14,    15,    -1,    -1,    -1,    30,    31,
      -1,    33,    34,    35,    14,    -1,    38,    39,    40,    30,
      31,    -1,    33,    34,    35,    -1,    -1,    38,    39,    40,
      30,    31,    -1,    33,    34,    35,    -1,    37,    -1,    -1,
      40,    17,    18,    19,    20,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    41,    17,    18,    19,    20,
      21,    22,    23,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      41,    17,    18,    19,    20,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    41,    17,    18,    19,    20,
      21,    22,    23,    24,    25,    26,    27,    28,    29,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      41,    17,    18,    19,    20,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    37,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    37,    17,    18,    19,    20,    21,    22,    23,
      24,    25,    26,    27,    28,    29,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    37,    17,    18,    19,    20,    21,    22,
      23,    24,    25,    26,    27,    28,    29,    17,    18,    19,
      20,    21,    22,    23,    24,    25,    26,    27,    28,    29,
      17,    18,    19,    20,    21,    22,    23,    24,    25,    26,
      27,    -1,    29,    17,    18,    19,    20,    21,    22,    23,
      24,    25,    26,    -1,    -1,    29,    17,    18,    19,    20,
      21,    22,    23,    24,    -1,    -1,    -1,    -1,    29
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    44,    45,     0,    46,     3,     4,     5,     6,     7,
       8,    12,    32,    47,    48,    51,    57,    61,    30,    38,
      30,    52,    62,    40,    38,    63,    58,    53,     9,    11,
      13,    14,    15,    30,    31,    33,    34,    35,    38,    39,
      40,    64,    65,    66,    67,    68,    69,    70,    72,    48,
      60,    39,    48,    54,    40,    40,    40,    32,    30,    37,
      72,    16,    40,    63,    72,    17,    18,    19,    20,    21,
      22,    23,    24,    25,    26,    27,    28,    29,    30,    41,
      42,    30,    72,    72,    72,    40,    40,    29,    37,    72,
      71,    72,    39,    41,    72,    72,    72,    72,    72,    72,
      72,    72,    72,    72,    72,    72,    30,    38,    48,    37,
      40,    41,    41,    41,    41,    71,    30,    37,    41,    42,
      16,    40,    59,    30,    55,    38,    38,    37,    41,    40,
      37,    72,    72,    71,    49,    60,    63,    63,    71,    37,
      41,    48,    50,    63,    41,    39,    39,    41,    37,    30,
      39,    38,    10,    37,    56,    38,    49,    63,    63,    39,
      39
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    43,    45,    44,    46,    46,    47,    47,    48,    48,
      48,    48,    48,    48,    49,    49,    50,    52,    51,    53,
      53,    54,    55,    56,    54,    58,    59,    57,    60,    60,
      60,    62,    61,    63,    63,    64,    64,    64,    64,    64,
      64,    64,    65,    65,    66,    67,    68,    68,    69,    69,
      70,    70,    71,    71,    71,    72,    72,    72,    72,    72,
      72,    72,    72,    72,    72,    72,    72,    72,    72,    72,
      72,    72,    72,    72,    72,    72,    72
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     3,     2,     0,     1,     1,     1,     1,
       1,     1,     1,     1,     2,     0,     3,     0,     6,     2,
       0,     3,     0,     0,    11,     0,     0,    11,     4,     2,
       0,     0,     5,     2,     0,     1,     1,     1,     1,     1,
       1,     3,     7,    11,     7,     5,     2,     3,     4,     6,
       5,     7,     3,     1,     0,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     4,     3,
       6,     4,     1,     1,     1,     1,     1
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;
      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
#endif


static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* $@1: %empty  */
#line 73 "temalfac.y"
    {
        globalTable = new SymbolTable("Global", "Global", nullptr);
        currentTable = globalTable;
    }
#line 1597 "temalfac.tab.c"
    break;

  case 3: /* program: $@1 global_list main_block  */
#line 78 "temalfac.y"
    {
        ofstream out("tables.txt");
        globalTable->print(out);
        out.close();
        /* AICI AM PUS INAPOI MESAJUL PE CARE IL VREI */
        cout << "[INFO] Analiza si Executia terminate." << endl;
    }
#line 1609 "temalfac.tab.c"
    break;

  case 8: /* type: INT  */
#line 91 "temalfac.y"
              { (yyval.str) = strdup("int"); }
#line 1615 "temalfac.tab.c"
    break;

  case 9: /* type: FLOAT  */
#line 92 "temalfac.y"
              { (yyval.str) = strdup("float"); }
#line 1621 "temalfac.tab.c"
    break;

  case 10: /* type: STRING  */
#line 93 "temalfac.y"
              { (yyval.str) = strdup("string"); }
#line 1627 "temalfac.tab.c"
    break;

  case 11: /* type: BOOL  */
#line 94 "temalfac.y"
              { (yyval.str) = strdup("bool"); }
#line 1633 "temalfac.tab.c"
    break;

  case 12: /* type: VOID  */
#line 95 "temalfac.y"
              { (yyval.str) = strdup("void"); }
#line 1639 "temalfac.tab.c"
    break;

  case 13: /* type: CLASS_NAME  */
#line 96 "temalfac.y"
                 { (yyval.str) = (yyvsp[0].str); }
#line 1645 "temalfac.tab.c"
    break;

  case 16: /* decl: type ID ';'  */
#line 103 "temalfac.y"
      {
          if (currentTable->isDefinedInCurrent((yyvsp[-1].str))) semanticError("Variabila redeclarata.");
          currentTable->addSymbol((yyvsp[-1].str), (yyvsp[-2].str), "VARIABLE", yylineno);
      }
#line 1654 "temalfac.tab.c"
    break;

  case 17: /* $@2: %empty  */
#line 111 "temalfac.y"
    {
        currentTable->addSymbol((yyvsp[0].str), "class", "CLASS", yylineno);
        SymbolTable* child = new SymbolTable(string("Class ") + (yyvsp[0].str), "Class", currentTable);
        currentTable->addChild(child);
        classMap[(yyvsp[0].str)] = child;
        currentTable = child;
    }
#line 1666 "temalfac.tab.c"
    break;

  case 18: /* class_decl: CLASS ID $@2 '{' class_body '}'  */
#line 119 "temalfac.y"
    {
        currentTable = currentTable->getParent();
    }
#line 1674 "temalfac.tab.c"
    break;

  case 21: /* class_member: type ID ';'  */
#line 127 "temalfac.y"
                  { currentTable->addSymbol((yyvsp[-1].str), (yyvsp[-2].str), "VARIABLE", yylineno); }
#line 1680 "temalfac.tab.c"
    break;

  case 22: /* $@3: %empty  */
#line 129 "temalfac.y"
      {
          currentTable->addSymbol((yyvsp[-1].str), "function", "FUNCTION", yylineno);
          SymbolTable* child = new SymbolTable(string("Method ") + (yyvsp[-1].str), "Function", currentTable);
          currentTable->addChild(child);
          currentTable = child;
      }
#line 1691 "temalfac.tab.c"
    break;

  case 23: /* $@4: %empty  */
#line 136 "temalfac.y"
      {
          vector<string> pTypes;
          if ((yyvsp[-2].strVec)) for(char* t : *(yyvsp[-2].strVec)) pTypes.push_back(string(t));
          currentTable->getParent()->setFunctionParams((yyvsp[-5].str), pTypes);
      }
#line 1701 "temalfac.tab.c"
    break;

  case 24: /* class_member: type ID '(' $@3 param_list ')' '{' $@4 decl_list stmt_list '}'  */
#line 142 "temalfac.y"
      {
          currentTable = currentTable->getParent();
      }
#line 1709 "temalfac.tab.c"
    break;

  case 25: /* $@5: %empty  */
#line 149 "temalfac.y"
    {
        currentTable->addSymbol((yyvsp[-1].str), "function", "FUNCTION", yylineno);
        SymbolTable* child = new SymbolTable(string("Function ") + (yyvsp[-1].str), "Function", currentTable);
        currentTable->addChild(child);
        currentTable = child;
    }
#line 1720 "temalfac.tab.c"
    break;

  case 26: /* $@6: %empty  */
#line 156 "temalfac.y"
    {
        vector<string> pTypes;
        if ((yyvsp[-2].strVec)) for(char* t : *(yyvsp[-2].strVec)) pTypes.push_back(string(t));
        currentTable->getParent()->setFunctionParams((yyvsp[-5].str), pTypes);
    }
#line 1730 "temalfac.tab.c"
    break;

  case 27: /* func_decl: type ID '(' $@5 param_list ')' '{' $@6 decl_list stmt_list '}'  */
#line 162 "temalfac.y"
    {
        currentTable = currentTable->getParent();
    }
#line 1738 "temalfac.tab.c"
    break;

  case 28: /* param_list: param_list ',' type ID  */
#line 169 "temalfac.y"
      {
          currentTable->addSymbol((yyvsp[0].str), (yyvsp[-1].str), "VARIABLE", yylineno);
          (yyval.strVec) = (yyvsp[-3].strVec); (yyval.strVec)->push_back((yyvsp[-1].str));
      }
#line 1747 "temalfac.tab.c"
    break;

  case 29: /* param_list: type ID  */
#line 174 "temalfac.y"
      {
          currentTable->addSymbol((yyvsp[0].str), (yyvsp[-1].str), "VARIABLE", yylineno);
          (yyval.strVec) = new vector<char*>(); (yyval.strVec)->push_back((yyvsp[-1].str));
      }
#line 1756 "temalfac.tab.c"
    break;

  case 30: /* param_list: %empty  */
#line 178 "temalfac.y"
             { (yyval.strVec) = new vector<char*>(); }
#line 1762 "temalfac.tab.c"
    break;

  case 31: /* $@7: %empty  */
#line 184 "temalfac.y"
    {
        SymbolTable* child = new SymbolTable("MAIN", "Function", currentTable);
        currentTable->addChild(child);
        currentTable = child;
    }
#line 1772 "temalfac.tab.c"
    break;

  case 32: /* main_block: MAIN '{' $@7 stmt_list '}'  */
#line 190 "temalfac.y"
    {
        /* Executam codul fara bannerele OUTPUT PROGRAM */
        if ((yyvsp[-1].nodeList)) {
            for (ASTNode* node : *(yyvsp[-1].nodeList)) {
                if (node) node->eval(currentTable);
            }
        }
        
        currentTable = currentTable->getParent();
    }
#line 1787 "temalfac.tab.c"
    break;

  case 33: /* stmt_list: stmt_list stmt  */
#line 204 "temalfac.y"
      {
          (yyval.nodeList) = (yyvsp[-1].nodeList);
          if ((yyvsp[0].node)) (yyval.nodeList)->push_back((yyvsp[0].node)); 
      }
#line 1796 "temalfac.tab.c"
    break;

  case 34: /* stmt_list: %empty  */
#line 208 "temalfac.y"
             { (yyval.nodeList) = new vector<ASTNode*>(); }
#line 1802 "temalfac.tab.c"
    break;

  case 35: /* stmt: if_stmt  */
#line 212 "temalfac.y"
                  { (yyval.node) = nullptr; }
#line 1808 "temalfac.tab.c"
    break;

  case 36: /* stmt: while_stmt  */
#line 213 "temalfac.y"
                  { (yyval.node) = nullptr; }
#line 1814 "temalfac.tab.c"
    break;

  case 37: /* stmt: print_stmt  */
#line 214 "temalfac.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 1820 "temalfac.tab.c"
    break;

  case 38: /* stmt: return_stmt  */
#line 215 "temalfac.y"
                  { (yyval.node) = nullptr; }
#line 1826 "temalfac.tab.c"
    break;

  case 39: /* stmt: assign_stmt  */
#line 216 "temalfac.y"
                  { (yyval.node) = (yyvsp[0].node); }
#line 1832 "temalfac.tab.c"
    break;

  case 40: /* stmt: call_stmt  */
#line 217 "temalfac.y"
                  { (yyval.node) = nullptr; }
#line 1838 "temalfac.tab.c"
    break;

  case 41: /* stmt: '{' stmt_list '}'  */
#line 218 "temalfac.y"
                        { (yyval.node) = nullptr; }
#line 1844 "temalfac.tab.c"
    break;

  case 42: /* if_stmt: IF '(' expr ')' '{' stmt_list '}'  */
#line 222 "temalfac.y"
                                                              { (yyval.node) = nullptr; }
#line 1850 "temalfac.tab.c"
    break;

  case 43: /* if_stmt: IF '(' expr ')' '{' stmt_list '}' ELSE '{' stmt_list '}'  */
#line 223 "temalfac.y"
                                                               { (yyval.node) = nullptr; }
#line 1856 "temalfac.tab.c"
    break;

  case 44: /* while_stmt: WHILE '(' expr ')' '{' stmt_list '}'  */
#line 226 "temalfac.y"
                                                 { (yyval.node) = nullptr; }
#line 1862 "temalfac.tab.c"
    break;

  case 45: /* print_stmt: PRINT '(' expr ')' ';'  */
#line 230 "temalfac.y"
    {
        (yyval.node) = new ASTNode("Print", (yyvsp[-2].node), NODE_PRINT);
    }
#line 1870 "temalfac.tab.c"
    break;

  case 46: /* return_stmt: RETURN ';'  */
#line 235 "temalfac.y"
                        { (yyval.node)=nullptr; }
#line 1876 "temalfac.tab.c"
    break;

  case 47: /* return_stmt: RETURN expr ';'  */
#line 235 "temalfac.y"
                                                          { (yyval.node)=nullptr; }
#line 1882 "temalfac.tab.c"
    break;

  case 48: /* assign_stmt: ID ASSIGN expr ';'  */
#line 239 "temalfac.y"
    {
        Symbol* s = currentTable->lookup((yyvsp[-3].str));
        if (!s) semanticError("Var " + string((yyvsp[-3].str)) + " nedefinita.");
        if (s->type != (yyvsp[-1].node)->dataType && s->type != "float" && (yyvsp[-1].node)->dataType != "int") {
            if (s->type != (yyvsp[-1].node)->dataType)
               semanticError("Tip incompatibil la asignare.");
        }
        (yyval.node) = new ASTNode(NODE_ASSIGN, string((yyvsp[-3].str)));
        (yyval.node)->right = (yyvsp[-1].node); 
    }
#line 1897 "temalfac.tab.c"
    break;

  case 49: /* assign_stmt: expr DOT ID ASSIGN expr ';'  */
#line 249 "temalfac.y"
                                  { (yyval.node) = nullptr; }
#line 1903 "temalfac.tab.c"
    break;

  case 50: /* call_stmt: ID '(' arg_list ')' ';'  */
#line 253 "temalfac.y"
                              { (yyval.node) = nullptr; }
#line 1909 "temalfac.tab.c"
    break;

  case 51: /* call_stmt: expr DOT ID '(' arg_list ')' ';'  */
#line 254 "temalfac.y"
                                       { (yyval.node) = nullptr; }
#line 1915 "temalfac.tab.c"
    break;

  case 52: /* arg_list: arg_list ',' expr  */
#line 258 "temalfac.y"
                        { (yyval.stringVec) = (yyvsp[-2].stringVec); (yyval.stringVec)->push_back(string("arg")); }
#line 1921 "temalfac.tab.c"
    break;

  case 53: /* arg_list: expr  */
#line 259 "temalfac.y"
           { (yyval.stringVec) = new vector<string>(); (yyval.stringVec)->push_back(string("arg")); }
#line 1927 "temalfac.tab.c"
    break;

  case 54: /* arg_list: %empty  */
#line 260 "temalfac.y"
             { (yyval.stringVec) = new vector<string>(); }
#line 1933 "temalfac.tab.c"
    break;

  case 55: /* expr: expr PLUS expr  */
#line 266 "temalfac.y"
      { 
          if((yyvsp[-2].node)->dataType != (yyvsp[0].node)->dataType) semanticError("Type mismatch (+)");
          (yyval.node) = new ASTNode("+", (yyvsp[-2].node), (yyvsp[0].node)); 
          (yyval.node)->dataType = (yyvsp[-2].node)->dataType;
      }
#line 1943 "temalfac.tab.c"
    break;

  case 56: /* expr: expr MINUS expr  */
#line 272 "temalfac.y"
      { 
          if((yyvsp[-2].node)->dataType != (yyvsp[0].node)->dataType) semanticError("Type mismatch (-)");
          (yyval.node) = new ASTNode("-", (yyvsp[-2].node), (yyvsp[0].node)); 
          (yyval.node)->dataType = (yyvsp[-2].node)->dataType;
      }
#line 1953 "temalfac.tab.c"
    break;

  case 57: /* expr: expr MUL expr  */
#line 278 "temalfac.y"
      { 
          if((yyvsp[-2].node)->dataType != (yyvsp[0].node)->dataType) semanticError("Type mismatch (*)");
          (yyval.node) = new ASTNode("*", (yyvsp[-2].node), (yyvsp[0].node)); 
          (yyval.node)->dataType = (yyvsp[-2].node)->dataType;
      }
#line 1963 "temalfac.tab.c"
    break;

  case 58: /* expr: expr DIV expr  */
#line 284 "temalfac.y"
      { 
          if((yyvsp[-2].node)->dataType != (yyvsp[0].node)->dataType) semanticError("Type mismatch (/)");
          (yyval.node) = new ASTNode("/", (yyvsp[-2].node), (yyvsp[0].node)); 
          (yyval.node)->dataType = (yyvsp[-2].node)->dataType;
      }
#line 1973 "temalfac.tab.c"
    break;

  case 59: /* expr: expr LT expr  */
#line 291 "temalfac.y"
      { 
          if((yyvsp[-2].node)->dataType != "int" && (yyvsp[-2].node)->dataType != "float") semanticError("< cere numere");
          (yyval.node) = new ASTNode("<", (yyvsp[-2].node), (yyvsp[0].node)); 
          (yyval.node)->dataType = "bool";
      }
#line 1983 "temalfac.tab.c"
    break;

  case 60: /* expr: expr LE expr  */
#line 296 "temalfac.y"
                   { (yyval.node) = new ASTNode("<=", (yyvsp[-2].node), (yyvsp[0].node)); (yyval.node)->dataType = "bool"; }
#line 1989 "temalfac.tab.c"
    break;

  case 61: /* expr: expr GT expr  */
#line 297 "temalfac.y"
                   { (yyval.node) = new ASTNode(">", (yyvsp[-2].node), (yyvsp[0].node)); (yyval.node)->dataType = "bool"; }
#line 1995 "temalfac.tab.c"
    break;

  case 62: /* expr: expr GE expr  */
#line 298 "temalfac.y"
                   { (yyval.node) = new ASTNode(">=", (yyvsp[-2].node), (yyvsp[0].node)); (yyval.node)->dataType = "bool"; }
#line 2001 "temalfac.tab.c"
    break;

  case 63: /* expr: expr EQ expr  */
#line 299 "temalfac.y"
                   { (yyval.node) = new ASTNode("==", (yyvsp[-2].node), (yyvsp[0].node)); (yyval.node)->dataType = "bool"; }
#line 2007 "temalfac.tab.c"
    break;

  case 64: /* expr: expr NE expr  */
#line 300 "temalfac.y"
                   { (yyval.node) = new ASTNode("!=", (yyvsp[-2].node), (yyvsp[0].node)); (yyval.node)->dataType = "bool"; }
#line 2013 "temalfac.tab.c"
    break;

  case 65: /* expr: expr AND expr  */
#line 302 "temalfac.y"
                    { (yyval.node) = new ASTNode("&&", (yyvsp[-2].node), (yyvsp[0].node)); (yyval.node)->dataType = "bool"; }
#line 2019 "temalfac.tab.c"
    break;

  case 66: /* expr: expr OR expr  */
#line 303 "temalfac.y"
                    { (yyval.node) = new ASTNode("||", (yyvsp[-2].node), (yyvsp[0].node)); (yyval.node)->dataType = "bool"; }
#line 2025 "temalfac.tab.c"
    break;

  case 67: /* expr: '(' expr ')'  */
#line 305 "temalfac.y"
                       { (yyval.node) = (yyvsp[-1].node); }
#line 2031 "temalfac.tab.c"
    break;

  case 68: /* expr: NEW CLASS_NAME '(' ')'  */
#line 307 "temalfac.y"
                             { (yyval.node) = new ASTNode(NODE_OTHER, (yyvsp[-2].str)); }
#line 2037 "temalfac.tab.c"
    break;

  case 69: /* expr: expr DOT ID  */
#line 308 "temalfac.y"
                       { (yyval.node) = new ASTNode(NODE_OTHER, "unknown"); }
#line 2043 "temalfac.tab.c"
    break;

  case 70: /* expr: expr DOT ID '(' arg_list ')'  */
#line 309 "temalfac.y"
                                   { (yyval.node) = new ASTNode(NODE_OTHER, "unknown"); }
#line 2049 "temalfac.tab.c"
    break;

  case 71: /* expr: ID '(' arg_list ')'  */
#line 311 "temalfac.y"
      { 
         Symbol* s = currentTable->lookup((yyvsp[-3].str));
         string t = s ? s->type : "void";
         (yyval.node) = new ASTNode(NODE_OTHER, t); 
      }
#line 2059 "temalfac.tab.c"
    break;

  case 72: /* expr: INTVAL  */
#line 317 "temalfac.y"
                       { (yyval.node) = new ASTNode(atoi((yyvsp[0].str))); }
#line 2065 "temalfac.tab.c"
    break;

  case 73: /* expr: FLOATVAL  */
#line 318 "temalfac.y"
                       { (yyval.node) = new ASTNode((float)atof((yyvsp[0].str))); }
#line 2071 "temalfac.tab.c"
    break;

  case 74: /* expr: STRINGVAL  */
#line 319 "temalfac.y"
                       { string s((yyvsp[0].str)); (yyval.node) = new ASTNode(s.substr(1, s.length()-2)); }
#line 2077 "temalfac.tab.c"
    break;

  case 75: /* expr: BOOLVAL  */
#line 320 "temalfac.y"
                       { (yyval.node) = new ASTNode(strcmp((yyvsp[0].str), "true")==0); }
#line 2083 "temalfac.tab.c"
    break;

  case 76: /* expr: ID  */
#line 322 "temalfac.y"
      { 
          Symbol* s = currentTable->lookup((yyvsp[0].str));
          if(!s) semanticError("ID nedefinit: " + string((yyvsp[0].str)));
          (yyval.node) = new ASTNode(NODE_ID, (yyvsp[0].str), s->type); 
      }
#line 2093 "temalfac.tab.c"
    break;


#line 2097 "temalfac.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      {
        yypcontext_t yyctx
          = {yyssp, yytoken};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 329 "temalfac.y"


void yyerror(const char* s) {
    cerr << "Eroare sintactica la linia " << yylineno << ": " << s << endl;
}
